#include <cassert>
#include <iostream>
#include <map>
#include <string>

enum class Typ { FEUER, WASSER, PFLANZE };

// Fehler 1: FEUER -> WASSER war 2.0, richtig ist 0.5 (Feuer ist schwach gegen Wasser).
//           Dafuer ist WASSER -> FEUER 2.0 (stand faelschlich auf 0.5).
const std::map<Typ, std::map<Typ, double>> schwaeche = {
    {Typ::FEUER,   {{Typ::FEUER, 0.5}, {Typ::WASSER, 0.5}, {Typ::PFLANZE, 2.0}}},
    {Typ::WASSER,  {{Typ::FEUER, 2.0}, {Typ::WASSER, 0.5}, {Typ::PFLANZE, 0.5}}},
    {Typ::PFLANZE, {{Typ::FEUER, 0.5}, {Typ::WASSER, 2.0}, {Typ::PFLANZE, 0.5}}},
};
// Die Matrix war transponiert: Angreifer und Verteidiger waren vertauscht.
// Zusaetzlich stand PFLANZE -> PFLANZE auf 0.25 statt 0.5.
// Fehler 2: "nicht sehr effektiv" sollte bei multiplikator <= 0.5 erscheinen, nicht < 0.5.

std::string meldung(double multiplikator) {
    if(multiplikator >= 2) {
        return "Es ist sehr effektiv.";
    } else if(multiplikator <= 0.5) {
        return "Es ist nicht sehr effektiv.";
    }
    return "";
}

int main() {
    assert(schwaeche.at(Typ::FEUER).at(Typ::WASSER) == 0.5);
    assert(schwaeche.at(Typ::WASSER).at(Typ::FEUER) == 2.0);
    assert(schwaeche.at(Typ::PFLANZE).at(Typ::WASSER) == 2.0);
    std::cout << "Glut gegen Schiggy: " << meldung(schwaeche.at(Typ::FEUER).at(Typ::WASSER)) << std::endl;
}
