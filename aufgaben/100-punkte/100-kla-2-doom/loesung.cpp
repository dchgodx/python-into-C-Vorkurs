#include <cassert>
#include <iostream>
#include <random>
#include <string>

class Player {
public:
    explicit Player(std::string name) : name_(name) {}

    void receive_damage(int damage) {
        health_ -= damage;  // negativer Schaden heilt
    }

    void level_up() {
        level_ += 1;
        power_ += 1;
        health_ = 3 + level_;
        std::cout << name_ << " erreicht Level " << level_ << "!" << std::endl;
    }

    bool is_alive() const { return health_ > 0; }
    int health() const { return health_; }
    int power() const { return power_; }
    const std::string& name() const { return name_; }

private:
    std::string name_;
    int level_ = 1;
    int health_ = 3;
    int power_ = 1;
};

class Monster {
public:
    Monster(std::string name, int health, int power)
        : name_(name), health_(health), power_(power), base_power_(power) {}

    void receive_damage(int damage) {
        health_ -= damage;
    }

    void rage(bool an) {
        if(an) {
            power_ = base_power_ * 2;
        } else {
            power_ = base_power_;
        }
    }

    bool is_alive() const { return health_ > 0; }
    int health() const { return health_; }
    int power() const { return power_; }
    const std::string& name() const { return name_; }

private:
    std::string name_;
    int health_;
    int power_;
    int base_power_;
};

int main() {
    // Tests
    Player p("Test");
    p.receive_damage(2);
    assert(p.health() == 1);
    p.receive_damage(-3);
    assert(p.health() == 4);
    Monster m("Imp", 5, 2);
    m.rage(true);
    assert(m.power() == 4);
    m.rage(false);
    assert(m.power() == 2);

    // Bonus: kleines Spiel
    std::mt19937 gen(42);
    std::uniform_int_distribution<int> monster_wurf(0, 3);
    std::uniform_int_distribution<int> spieler_wurf(0, 2);

    Player doomguy("Doomguy");
    Monster imp("Imp", 6, 1);
    std::cout << "Ein wilder " << imp.name() << " erscheint! (k)aempfen oder (a)bhauen?" << std::endl;

    std::string wahl;
    while(doomguy.is_alive() && imp.is_alive() && std::cin >> wahl) {
        if(wahl == "a") {
            std::cout << "Du rennst weg. Feigling!" << std::endl;
            return 0;
        }
        int schaden = doomguy.power() + spieler_wurf(gen);
        imp.receive_damage(schaden);
        std::cout << "Du triffst fuer " << schaden << ". Imp hat " << imp.health() << " HP." << std::endl;
        if(imp.health() == 1) {
            imp.rage(true);
            std::cout << "Der Imp geraet in RAGE!" << std::endl;
        }
        if(imp.is_alive()) {
            int gegenschaden = imp.power() + monster_wurf(gen) / 2;
            doomguy.receive_damage(gegenschaden);
            std::cout << "Imp trifft fuer " << gegenschaden << ". Du hast "
                      << doomguy.health() << " HP." << std::endl;
        }
    }
    if(doomguy.is_alive()) {
        std::cout << "Sieg!" << std::endl;
        doomguy.level_up();
    } else {
        std::cout << "Niederlage..." << std::endl;
    }
}
