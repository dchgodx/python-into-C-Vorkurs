#include <iostream>
#include <string>
#include <vector>

class Hefter {
public:
    // Nimmt eine Liste von Blaettern entgegen
    explicit Hefter(std::vector<std::string> blaetter) : blaetter_(blaetter) {}

    // Fuegt ein Blatt am Ende hinzu (nicht const: veraendert das Objekt)
    void blatt_hinzufuegen(const std::string& blatt) {
        blaetter_.push_back(blatt);
    }

    // Entfernt das erste Blatt
    void blatt_entfernen();

    // Gibt alle Blaetter aus
    void zeige_alle_blaetter() const {
        for(const auto& blatt : blaetter_) {
            std::cout << blatt << std::endl;
        }
    }

private:
    std::vector<std::string> blaetter_;
};

void Hefter::blatt_entfernen() {
    if(!blaetter_.empty()) {
        blaetter_.erase(blaetter_.begin());
    }
}

int main() {
    Hefter h({"Blatt 1", "Blatt 2"});
    h.blatt_entfernen();
    h.blatt_hinzufuegen("Neues Blatt");
    h.zeige_alle_blaetter();
}
