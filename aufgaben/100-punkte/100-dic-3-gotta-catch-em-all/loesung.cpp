#include <iostream>
#include <map>
#include <string>
#include <vector>

void drucke(const std::map<std::string, std::vector<std::string>>& m) {
    for(const auto& [typ, namen] : m) {
        std::cout << typ << ":";
        for(const auto& n : namen) {
            std::cout << ' ' << n;
        }
        std::cout << std::endl;
    }
}

int main() {
    std::map<std::string, std::string> pokemon = {
        {"feuer", "Glumanda"}, {"wasser", "Shiggy"}, {"pflanze", "Bisasam"}
    };

    // 1
    for(const auto& [typ, name] : pokemon) { std::cout << typ << ' '; }
    std::cout << std::endl;
    for(const auto& [typ, name] : pokemon) { std::cout << name << ' '; }
    std::cout << std::endl;
    for(const auto& [typ, name] : pokemon) { std::cout << typ << ", " << name << std::endl; }

    // 2
    std::map<std::string, std::string> mehr_pokemon = {
        {"elektro", "Pikachu"}, {"geist", "Gengar"}, {"stein", "Kleinstein"}
    };
    for(const auto& [typ, name] : mehr_pokemon) {
        pokemon[typ] = name;
    }

    // 3
    std::map<std::string, std::vector<std::string>> alle_pokemon;
    for(const auto& [typ, name] : pokemon) {
        alle_pokemon[typ] = {name};
    }

    // 4
    std::map<std::string, std::vector<std::string>> noch_mehr = {
        {"wasser", {"Garados", "Lapras"}}, {"drache", {"Dratini", "Dragoran"}}
    };
    for(const auto& [typ, namen] : noch_mehr) {
        for(const auto& n : namen) {
            alle_pokemon[typ].push_back(n);
        }
    }

    // 5
    std::string typ, name;
    std::cout << "Typ und Pokemon: ";
    if(std::cin >> typ >> name) {
        alle_pokemon[typ].push_back(name);
    }
    std::cout << std::endl;
    drucke(alle_pokemon);
}
