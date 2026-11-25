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

int main() {
    std::vector<std::string> typen = {"feuer", "wasser", "pflanze"};
    int anzahl = 3;
    double angriff = 5.5;
    Pokemon lieblings_pokemon{"Glumanda", typen[0], angriff, 3, "glumanda!", 200};
    std::cout << std::boolalpha;
    // TODO
}
