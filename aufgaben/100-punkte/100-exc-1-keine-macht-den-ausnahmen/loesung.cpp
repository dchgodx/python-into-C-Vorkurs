#include <iostream>
#include <map>
#include <stdexcept>
#include <string>
#include <vector>

int dividiere(int a, int b) {
    if(b == 0) {
        throw std::domain_error("Division durch Null");
    }
    return a / b;
}

int main() {
    // 1. 5 / 0 bei int: undefiniertes Verhalten (oft Absturz "Floating point exception")
    try {
        std::cout << dividiere(5, 0) << std::endl;
    } catch(const std::domain_error& e) {
        std::cout << "1) " << e.what() << std::endl;
    }

    // 2.
    try {
        int x = std::stoi("ich bin coooul");
        std::cout << x << std::endl;
    } catch(const std::invalid_argument& e) {
        std::cout << "2) std::invalid_argument: keine Zahl" << std::endl;
    }

    // 3. pokemon[3] liest hinter das Array -> undefiniertes Verhalten, keine Exception!
    std::vector<std::string> pokemon = {"glumanda", "shiggy", "bisasam"};
    try {
        if(pokemon.at(3) == "pikachu") {
            std::cout << "Bester Starter!" << std::endl;
        }
    } catch(const std::out_of_range& e) {
        std::cout << "3) Index 3 existiert nicht (nur 0 bis 2)" << std::endl;
    }

    // 4.
    std::map<std::string, int> level = {{"glumanda", 5}};
    try {
        std::cout << level.at("mewtu") << std::endl;
    } catch(const std::out_of_range& e) {
        std::cout << "4) Schluessel fehlt" << std::endl;
    }

    std::cout << "Programm laeuft weiter!" << std::endl;
}
