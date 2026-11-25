#include <cassert>
#include <iostream>
#include <map>
#include <string>
#include <vector>

enum class BestePokemon {
    PIKACHU = 1,
    GLUMANDA = 2,
    SHIGGY = 3,
    BISASAM = 4
};

std::string name(BestePokemon p) {
    switch(p) {
        case BestePokemon::PIKACHU: return "PIKACHU";
        case BestePokemon::GLUMANDA: return "GLUMANDA";
        case BestePokemon::SHIGGY: return "SHIGGY";
        case BestePokemon::BISASAM: return "BISASAM";
    }
    return "?";
}

enum class Position { LINKS, MITTE, RECHTS };

// Minimaler Turm aus der vorherigen Aufgabe
class Turm {
public:
    bool add(int stein) {
        if(!steine_.empty() && steine_.back() < stein) {
            return false;
        }
        steine_.push_back(stein);
        return true;
    }
    int remove() {
        int oben = steine_.back();
        steine_.pop_back();
        return oben;
    }
    bool leer() const { return steine_.empty(); }
    std::size_t size() const { return steine_.size(); }
private:
    std::vector<int> steine_;
};

int main() {
    // Aufgabe 1
    BestePokemon p = static_cast<BestePokemon>(1);
    std::cout << name(p) << std::endl;                                   // PIKACHU
    std::cout << static_cast<int>(BestePokemon::BISASAM) << std::endl;   // 4
    std::cout << (static_cast<int>(BestePokemon::PIKACHU) == 1) << std::endl; // 1
    BestePokemon shiggy = BestePokemon::SHIGGY;
    std::cout << (shiggy == BestePokemon::SHIGGY) << std::endl;          // 1
    // std::cout << BestePokemon::BISASAM;      -> kompiliert nicht: kein operator<<
    // BestePokemon::PIKACHU == 1               -> kompiliert nicht: enum class != int
    assert(name(BestePokemon::BISASAM) == "BISASAM");

    // Aufgabe 2
    assert(static_cast<int>(Position::RECHTS) == 2);

    // Aufgabe 3: Tuerme ueber Positionen ansprechen
    std::map<Position, Turm> tuerme = {
        {Position::LINKS, Turm()}, {Position::MITTE, Turm()}, {Position::RECHTS, Turm()}
    };
    for(int g = 3; g >= 1; g--) {
        tuerme[Position::LINKS].add(g);
    }
    tuerme[Position::RECHTS].add(tuerme[Position::LINKS].remove());
    std::cout << "Rechts liegen " << tuerme[Position::RECHTS].size() << " Steine" << std::endl;
    // Vorteil: tuerme[Position::RECHTS] ist lesbarer als tuerme[2],
    // und ungueltige Positionen wie 7 sind gar nicht erst ausdrueckbar.
}
