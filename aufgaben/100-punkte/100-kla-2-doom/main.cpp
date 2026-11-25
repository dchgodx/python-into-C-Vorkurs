#include <iostream>
#include <random>
#include <string>

class Player {
public:
    explicit Player(std::string name) : name_(name) {}
    // TODO

private:
    std::string name_;
    int level_ = 1;
    int health_ = 3;
    int power_ = 1;
};

class Monster {
    // TODO
};

int main() {
    Player doomguy("Doomguy");
    // TODO
}
