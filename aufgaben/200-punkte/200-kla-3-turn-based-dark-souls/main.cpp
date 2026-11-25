#include <algorithm>
#include <iostream>
#include <random>
#include <string>
#include <vector>

enum class SkillTyp { ZAUBER, WUNDER, PHYSISCH };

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
    // TODO: virtual receive_damage, level_up, ...

protected:
    std::string name_;
    int level_ = 1;
    int health_ = 3;
    int power_ = 1;
};

// TODO: AdvancedPlayer, AdvancedMonster

int main() {
}
