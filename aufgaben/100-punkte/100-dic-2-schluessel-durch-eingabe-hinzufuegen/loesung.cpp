#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, std::string> meine_map;
    std::string schluessel, wert;
    std::cout << "Schluessel: ";
    std::cin >> schluessel;
    std::cout << "Wert: ";
    std::cin >> wert;
    meine_map[schluessel] = wert;

    for(const auto& [k, v] : meine_map) {
        std::cout << k << " => " << v << std::endl;
    }

    bool schluessel_cyber = meine_map.contains("cyber");
    bool wert_cyber = false;
    for(const auto& [k, v] : meine_map) {
        if(v == "cyber") {
            wert_cyber = true;
        }
    }

    if(schluessel_cyber && meine_map.at("cyber") == "cyber") {
        std::cout << "DOUBLE CYBER!" << std::endl;
    } else if(schluessel_cyber) {
        std::cout << "CYBER" << std::endl;
    } else if(wert_cyber) {
        std::cout << "cyber!" << std::endl;
    }
}
