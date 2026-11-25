#include <cassert>
#include <iostream>
#include <map>
#include <string>
#include <vector>

const std::vector<std::string> vorlagen = {"**** ahead", "try ****", "beware of ****", "seek ****"};
const std::map<std::string, std::vector<std::string>> woerter = {
    {"Gegner", {"Sorcerer", "dragon", "mimic"}},
    {"Taktik", {"jumping", "rolling", "fashion"}},
    {"Gegenstand", {"Estus", "ladder", "hidden path"}},
};
const std::vector<std::string> verbindungen = {" therefore ", " but ", " and then ", ""};

std::string fuelle(const std::string& vorlage, const std::string& wort) {
    std::string ergebnis = vorlage;
    std::size_t pos = ergebnis.find("****");
    if(pos != std::string::npos) {
        ergebnis.replace(pos, 4, wort);
    }
    return ergebnis;
}

std::size_t waehle(const std::vector<std::string>& optionen) {
    for(std::size_t i = 0; i < optionen.size(); i++) {
        std::cout << "  [" << i << "] " << optionen[i] << std::endl;
    }
    std::size_t wahl = 0;
    while(!(std::cin >> wahl) || wahl >= optionen.size()) {
        if(std::cin.eof()) {
            return 0;
        }
        std::cin.clear();
        std::cin.ignore(1000, '\n');
        std::cout << "Ungueltig, nochmal: ";
    }
    return wahl;
}

std::string baue_satz() {
    std::string vorlage = vorlagen[waehle(vorlagen)];
    std::vector<std::string> kategorien;
    for(const auto& [k, w] : woerter) {
        kategorien.push_back(k);
    }
    const auto& liste = woerter.at(kategorien[waehle(kategorien)]);
    return fuelle(vorlage, liste[waehle(liste)]);
}

int main() {
    assert(fuelle("**** ahead", "Sorcerer") == "Sorcerer ahead");
    assert(fuelle("try ****", "jumping") == "try jumping");

    std::string nachricht = baue_satz();
    std::cout << "Verbindung?" << std::endl;
    std::string verbindung = verbindungen[waehle(verbindungen)];
    if(!verbindung.empty()) {
        nachricht += verbindung + baue_satz();
    }
    std::cout << "\nDeine Nachricht: \"" << nachricht << "\"" << std::endl;
}
