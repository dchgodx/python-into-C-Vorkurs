#include <cassert>
#include <iostream>
#include <string>
#include <vector>

struct Knoten {
    std::string art;
    std::vector<Knoten> kinder;
};

int zaehle_aepfel_und_blueten(const Knoten& teil) {
    int anzahl = 0;
    for(const auto& kind : teil.kinder) {
        if(kind.art == "bluete" || kind.art == "apfel") {    // Fehler 1: Aepfel fehlten
            anzahl += 1;
        } else if(kind.art == "zweig") {
            anzahl += zaehle_aepfel_und_blueten(kind);         // Fehler 2: = statt +=
        }
    }
    return anzahl;
}

int main() {
    Knoten baum{"wurzel", {
        Knoten{"zweig", {Knoten{"bluete", {}}}},
        Knoten{"zweig", {
            Knoten{"zweig", {Knoten{"bluete", {}}}},
            Knoten{"zweig", {Knoten{"apfel", {}}}}
        }},
        Knoten{"zweig", {}},
        Knoten{"zweig", {Knoten{"bluete", {}}}}
    }};
    int n = zaehle_aepfel_und_blueten(baum);
    assert(n == 4);
    std::cout << n << std::endl;
}
