#include <cassert>
#include <cmath>
#include <iostream>
#include <map>
#include <string>
#include <vector>

const std::vector<int> werte_cent = {50000, 20000, 10000, 5000, 2000, 1000, 500, 200, 100,
                                     50, 20, 10, 5, 2, 1};

std::string bezeichnung(int cent) {
    if(cent >= 100) {
        return std::to_string(cent / 100) + " Euro";
    }
    return std::to_string(cent) + " Cent";
}

std::vector<std::string> berechne_cent(long rest) {
    std::vector<std::string> ergebnis;
    for(const auto& wert : werte_cent) {
        while(rest >= wert) {
            ergebnis.push_back(bezeichnung(wert));
            rest -= wert;
        }
    }
    return ergebnis;
}

std::vector<std::string> berechne_geld(int euro) {
    return berechne_cent(static_cast<long>(euro) * 100);
}

std::vector<std::string> berechne_geld(double betrag) {
    return berechne_cent(std::lround(betrag * 100));
}

std::vector<std::string> geld_kompakt(const std::vector<std::string>& geld) {
    std::vector<std::string> reihenfolge;
    std::map<std::string, int> anzahl;
    for(const auto& g : geld) {
        if(anzahl[g] == 0) {
            reihenfolge.push_back(g);
        }
        anzahl[g]++;
    }
    std::vector<std::string> ergebnis;
    for(const auto& g : reihenfolge) {
        ergebnis.push_back(std::to_string(anzahl[g]) + " mal " + g);
    }
    return ergebnis;
}

int main() {
    assert((berechne_geld(42) == std::vector<std::string>{"20 Euro", "20 Euro", "2 Euro"}));
    assert((geld_kompakt(berechne_geld(42)) == std::vector<std::string>{"2 mal 20 Euro", "1 mal 2 Euro"}));
    auto mit_cent = berechne_geld(42.99);
    assert(mit_cent.size() == 9 && mit_cent.back() == "2 Cent");
    for(const auto& s : geld_kompakt(mit_cent)) {
        std::cout << s << std::endl;
    }
    std::cout << std::boolalpha << "0.1 + 0.2 == 0.3? " << (0.1 + 0.2 == 0.3) << std::endl;
    std::cout << "Alle Tests bestanden!" << std::endl;
}
