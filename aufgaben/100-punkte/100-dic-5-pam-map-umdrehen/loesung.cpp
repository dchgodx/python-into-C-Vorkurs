#include <iostream>
#include <map>
#include <stdexcept>
#include <string>

int main() {
    std::map<std::string, std::string> notenwerte = {
        {"sehr gut", "1"}, {"gut", "2"}, {"befriedigend", "3"},
        {"ausreichend", "4"}, {"mangelhaft", "5"}, {"ungenügend", "6"}
    };

    std::map<std::string, std::string> note_zu_text;
    for(const auto& [text, zahl] : notenwerte) {
        note_zu_text[zahl] = text;
    }

    std::string eingabe;
    std::cout << "Notenzahl: ";
    std::cin >> eingabe;

    // Variante mit Pruefung (fuer Nutzereingaben passender)
    if(!note_zu_text.contains(eingabe)) {
        std::cout << "Diese Note gibt es nicht." << std::endl;
        return 0;
    }
    std::cout << note_zu_text.at(eingabe);

    // Bonus II
    int zahl = std::stoi(eingabe);
    if(zahl > 1) {
        std::cout << " (naechstbessere: " << note_zu_text.at(std::to_string(zahl - 1)) << ")";
    }
    std::cout << std::endl;

    // Variante mit Exception (zum Vergleich)
    try {
        std::cout << note_zu_text.at("9") << std::endl;
    } catch(const std::out_of_range&) {
        std::cout << "at(\"9\"): std::out_of_range abgefangen" << std::endl;
    }
}
