#include <algorithm>
#include <cassert>
#include <iostream>
#include <random>
#include <string>
#include <vector>

enum class SkillTyp { ZAUBER, WUNDER, PHYSISCH };
enum class MonsterArt { GEWOEHNLICH, BOSS };
enum class Attribut { LEBEN, KRAFT, MANA };

struct Skill {
    std::string name;
    SkillTyp typ;
    double power_scaling;
    int mana_cost;
};

class Player {
public:
    explicit Player(std::string name) : name_(name) {}
    virtual ~Player() = default;

    virtual void receive_damage(int damage) { health_ -= damage; }
    virtual void level_up() { level_++; power_++; }

    bool is_alive() const { return health_ > 0; }
    int health() const { return health_; }
    int power() const { return power_; }
    const std::string& name() const { return name_; }

protected:
    std::string name_;
    int level_ = 1;
    int health_ = 3;
    int power_ = 1;
};

class AdvancedPlayer : public Player {
public:
    AdvancedPlayer(std::string name, int max_health, int max_mana)
        : Player(name), max_health_(max_health), mana_(max_mana), max_mana_(max_mana) {
        health_ = max_health;
    }

    void receive_damage(int damage) override {
        health_ = std::clamp(health_ - damage, 0, max_health_);
    }

    // Gibt false zurueck, wenn nicht genug Mana da ist.
    bool use_mana(int menge) {
        if(menge > mana_) {
            return false;
        }
        mana_ = std::clamp(mana_ - menge, 0, max_mana_);
        return true;
    }

    void level_up(Attribut wahl) {
        level_++;
        switch(wahl) {
            case Attribut::LEBEN: max_health_ += 5; break;
            case Attribut::KRAFT: power_ += 1; break;
            case Attribut::MANA: max_mana_ += 5; break;
        }
        health_ = max_health_;
        mana_ = max_mana_;
    }

    void level_up() override { level_up(Attribut::LEBEN); }

    void add_skill(const Skill& skill) { skill_set_.push_back(skill); }
    const std::vector<Skill>& skills() const { return skill_set_; }
    int mana() const { return mana_; }

    int schaden_mit(const Skill& s) const {
        return static_cast<int>(power_ * s.power_scaling);
    }

protected:
    std::vector<Skill> skill_set_;
    int max_health_;
    int mana_;
    int max_mana_;
};

class AdvancedMonster : public AdvancedPlayer {
public:
    AdvancedMonster(std::string name, int max_health, int max_mana, MonsterArt art)
        : AdvancedPlayer(name, max_health, max_mana), art_(art) {}

    // Einfache KI: der staerkste Skill, den das Mana noch erlaubt.
    const Skill& calculate_turn() const {
        const Skill* bester = &skill_set_.front();
        for(const auto& s : skill_set_) {
            if(s.mana_cost <= mana_ && s.power_scaling > bester->power_scaling) {
                bester = &s;
            }
        }
        if(bester->mana_cost > mana_) {
            for(const auto& s : skill_set_) {
                if(s.mana_cost == 0) {
                    return s;
                }
            }
        }
        return *bester;
    }

    MonsterArt art() const { return art_; }

private:
    MonsterArt art_;
};

int main() {
    AdvancedPlayer p("Ritter", 10, 5);
    p.receive_damage(20);
    assert(p.health() == 0);
    p.receive_damage(-50);
    assert(p.health() == 10);
    p.use_mana(3);
    assert(p.mana() == 2);
    p.use_mana(-99);
    assert(p.mana() == 5);

    // Polymorphie: Aufruf ueber Basisklassen-Referenz nutzt die ueberschriebene Methode
    Player& als_basis = p;
    als_basis.receive_damage(100);
    assert(p.health() == 0);
    p.level_up(Attribut::KRAFT);

    // Mini-Kampf
    p.add_skill({"Schwerthieb", SkillTyp::PHYSISCH, 2.0, 0});
    p.add_skill({"Feuerball", SkillTyp::ZAUBER, 4.0, 3});
    AdvancedMonster boss("Asylum-Daemon", 12, 4, MonsterArt::BOSS);
    boss.add_skill({"Keulenschlag", SkillTyp::PHYSISCH, 1.5, 0});
    boss.add_skill({"Bodenstampfer", SkillTyp::PHYSISCH, 3.0, 2});

    int runde = 1;
    while(p.is_alive() && boss.is_alive()) {
        const Skill& wahl = (p.mana() >= 3) ? p.skills()[1] : p.skills()[0];
        p.use_mana(wahl.mana_cost);
        boss.receive_damage(p.schaden_mit(wahl));
        std::cout << "Runde " << runde << ": " << wahl.name << " -> Boss " << boss.health() << " HP" << std::endl;
        if(boss.is_alive()) {
            const Skill& zug = boss.calculate_turn();
            boss.use_mana(zug.mana_cost);
            p.receive_damage(boss.schaden_mit(zug));
            std::cout << "         " << zug.name << " -> Ritter " << p.health() << " HP" << std::endl;
        }
        runde++;
    }
    std::cout << (p.is_alive() ? "VICTORY ACHIEVED" : "YOU DIED") << std::endl;
}
