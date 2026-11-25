#include <algorithm>
#include <iostream>
#include <set>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> namen = {
        "marcell d'avis", "mar", "marc", "avis", "marc", "marcell d'avis",
        "marcus", "avis", "marc", "d'avis", "marcell d'avis", "mar", "marc"
    };

    // 1. + 2. mit Schleife
    int anzahl_marcell = 0;
    int anzahl_marc = 0;
    for(const auto& name : namen) {
        if(name == "marcell d'avis") {
            anzahl_marcell++;
        }
        if(name == "marc") {
            anzahl_marc++;
        }
    }
    std::cout << "1) " << anzahl_marcell << std::endl;
    std::cout << "2) " << anzahl_marc << std::endl;

    // 3.
    std::set<std::string> einzigartig(namen.begin(), namen.end());
    std::cout << "3) ";
    for(const auto& name : einzigartig) {
        std::cout << name << "  ";
    }
    std::cout << std::endl;

    // 4.
    int enthaelt_marc = 0;
    for(const auto& name : namen) {
        if(name.find("marc") != std::string::npos) {
            enthaelt_marc++;
        }
    }
    std::cout << "4) " << enthaelt_marc << std::endl;

    // Bonus: ohne eigene Schleife
    auto b1 = std::count(namen.begin(), namen.end(), "marcell d'avis");
    auto b4 = std::count_if(namen.begin(), namen.end(), [](const std::string& n) {
        return n.find("marc") != std::string::npos;
    });
    std::cout << "Bonus) " << b1 << " " << b4 << std::endl;
}
