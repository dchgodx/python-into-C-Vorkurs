#include <algorithm>
#include <cmath>
#include <iostream>
#include <optional>
#include <string>
#include <type_traits>
#include <vector>

struct Pokemon {
    std::string name;
    std::string typ;
    double angriff;
    int abwehr;
    std::string schrei;
    std::optional<int> leben;
};

bool enthaelt(const std::vector<std::string>& v, const std::string& x) {
    return std::ranges::find(v, x) != v.end();
}

int main() {
    std::vector<std::string> typen = {"feuer", "wasser", "pflanze"};
    int anzahl = 3;
    double angriff = 5.5;
    Pokemon lp{"Glumanda", typen[0], angriff, 3, "glumanda!", 200};
    std::cout << std::boolalpha;

    std::cout << (lp.name == "Shiggy") << ' '                          // 1
              << (angriff > 3) << ' '                                  // 2
              << enthaelt(typen, "boden") << ' '                       // 3
              << !lp.leben.has_value() << ' '                          // 4
              << enthaelt(typen, lp.typ) << ' '                        // 5
              << std::is_same_v<decltype(angriff), int> << ' '         // 6
              << (static_cast<std::size_t>(anzahl) == typen.size()) << ' ' // 7
              << (typen.size() > 8) << ' '                             // 8
              << (lp.schrei.size() > 4) << ' '                         // 9
              << lp.schrei.ends_with("?") << std::endl;                // 10

    Pokemon glumanda{"Glumanda", typen[0], 5.5, 3, "glumanda!", 200};
    Pokemon shiggy{"Shiggy", typen[1], 3.5, 5, "shiggy!", 150};

    std::cout << "a " << (shiggy.typ == "wasser" && glumanda.typ == "feuer") << ", "
              << "b " << (shiggy.angriff > glumanda.angriff || shiggy.abwehr > glumanda.abwehr) << ", "
              << "c " << (std::floor(glumanda.angriff) == glumanda.angriff || typen.size() > 3) << ", "
              << "d " << (shiggy.name.size() == glumanda.name.size() && typen.size() < shiggy.name.size()) << ", "
              << "e " << (enthaelt(typen, shiggy.typ) && enthaelt(typen, glumanda.typ)) << ", "
              << "f " << (glumanda.name.size() % 4 == 0) << ", "
              << "g " << (shiggy.abwehr > shiggy.angriff && shiggy.abwehr < shiggy.leben.value_or(0))
              << std::endl;
    // h: Wasser ist effektiv gegen Feuer -> Shiggy gewinnt (vermutlich ;))
}
