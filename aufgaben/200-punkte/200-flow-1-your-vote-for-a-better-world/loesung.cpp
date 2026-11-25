#include <iostream>
#include <map>
#include <stdexcept>
#include <string>
#include <vector>

int main() {
    const std::vector<std::string> kandidaten = {"Vanille", "Schoko", "Erdbeer", "Pistazie"};
    const std::vector<std::string> stimmzettel = {
        "Schoko", "Vanille", "Pistazie", "Schoko", "Mango", "Erdbeer", "Schoko",
        "Vanille", "schoko", "Pistazie", "Schoko", "", "Pistazie", "Vanille"
    };

    std::map<std::string, int> stimmen;
    for(const auto& k : kandidaten) {
        stimmen[k] = 0;
    }
    int ungueltig = 0;

    for(const auto& name : stimmzettel) {
        try {
            stimmen.at(name) += 1;
        } catch(const std::out_of_range&) {
            ungueltig += 1;
        }
    }

    std::string sieger;
    int max_stimmen = -1;
    for(const auto& [name, anzahl] : stimmen) {
        std::cout << name << ": " << anzahl << std::endl;
        if(anzahl > max_stimmen) {
            max_stimmen = anzahl;
            sieger = name;
        }
    }
    std::cout << "Ungueltig: " << ungueltig << std::endl;
    std::cout << "Sieger: " << sieger << std::endl;
}
