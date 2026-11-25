#include <cassert>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

const std::string api_antwort = R"(abys;Abyssinian;14 - 15
beng;Bengal;12 - 15
bure;Burmese;15 - 16
sphy;Sphynx;12 - 14
siam;Siamese;12 - 15
ragd;Ragdoll;12 - 17
munc;Munchkin;10 - 15)";

struct Katzenrasse {
    std::string id;
    std::string name;
    int lebenserwartung_min;
};

// Zerlegt eine Zeile "id;name;life_span" in eine Katzenrasse.
Katzenrasse parse_zeile(const std::string& zeile) {
    std::istringstream stream(zeile);
    std::string id, name, lebensspanne;
    std::getline(stream, id, ';');
    std::getline(stream, name, ';');
    std::getline(stream, lebensspanne);
    return {id, name, std::stoi(lebensspanne)};  // stoi liest die erste Zahl
}

// Der alte Code verlor die letzte Zeile, weil sie nicht mit '\n' endet.
std::vector<Katzenrasse> lade_rassen(const std::string& antwort) {
    std::vector<Katzenrasse> rassen;
    std::istringstream stream(antwort);
    std::string zeile;
    while(std::getline(stream, zeile)) {
        if(!zeile.empty()) {
            rassen.push_back(parse_zeile(zeile));
        }
    }
    return rassen;
}

std::vector<Katzenrasse> filtere_nach_alter(const std::vector<Katzenrasse>& rassen, int mindestalter) {
    std::vector<Katzenrasse> ergebnis;
    for(const auto& rasse : rassen) {
        if(rasse.lebenserwartung_min >= mindestalter) {
            ergebnis.push_back(rasse);
        }
    }
    return ergebnis;
}

void speichere_bilder(const Katzenrasse& rasse, int anzahl) {
    const std::filesystem::path ordner = rasse.id;
    std::filesystem::create_directories(ordner);  // kein Fehler, wenn vorhanden
    for(int i = 1; i <= anzahl; i++) {
        std::ofstream datei(ordner / ("bild_" + std::to_string(i) + ".txt"));
        datei << "Platzhalter fuer ein Bild von " << rasse.name << "\n";
    }
}

int main() {
    const std::vector<Katzenrasse> alle = lade_rassen(api_antwort);
    assert(alle.size() == 7);
    const std::vector<Katzenrasse> langlebig = filtere_nach_alter(alle, 14);
    assert(langlebig.size() == 2);
    for(const auto& rasse : langlebig) {
        std::cout << rasse.name << " wird mindestens " << rasse.lebenserwartung_min << " Jahre alt." << std::endl;
        speichere_bilder(rasse, 3);
    }
    speichere_bilder(langlebig.front(), 3);  // zweiter Lauf: kein Fehler
}
