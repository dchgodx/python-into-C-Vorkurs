#include <cassert>
#include <chrono>
#include <iostream>
#include <map>
#include <string>
#include <vector>

const std::map<std::string, int> platzbedarf = {
    {"Drone", 1}, {"Zergling", 1}, {"Baneling", 1}, {"Queen", 2}, {"Roach", 2},
    {"Hydralisk", 2}, {"Mutalisk", 2}, {"Corruptor", 2}, {"Infestor", 2},
    {"Broodlord", 2}, {"Swarmhost", 3}, {"Viper", 3}, {"Ultralisk", 6}
};

class Armee {
public:
    Armee() {
        for(int i = 0; i < 12; i++) {
            einheiten_.push_back("Drone");
        }
        belegt_ = 12;
    }

    bool push(const std::string& einheit, bool ausgabe = true) {
        int anzahl = (einheit == "Zergling") ? 2 : 1;
        int bedarf = platzbedarf.at(einheit) * anzahl;
        if(belegt_ + bedarf > verfuegbar()) {
            if(ausgabe) {
                std::cout << "Nicht genug Versorgung fuer " << einheit << "!" << std::endl;
            }
            return false;
        }
        for(int i = 0; i < anzahl; i++) {
            einheiten_.push_back(einheit);
        }
        belegt_ += bedarf;
        if(ausgabe) {
            std::cout << "+" << einheit << " -> " << belegt_ << "/" << verfuegbar() << std::endl;
        }
        return true;
    }

    void pop(bool ausgabe = true) {
        if(einheiten_.empty()) {
            return;
        }
        belegt_ -= platzbedarf.at(einheiten_.back());
        einheiten_.pop_back();
        if(ausgabe) {
            std::cout << "-1 Einheit -> " << belegt_ << "/" << verfuegbar() << std::endl;
        }
    }

    void overlord() { overlords_++; }

    int verfuegbar() const { return std::min(200, 14 + 8 * overlords_); }
    int belegt() const { return belegt_; }

private:
    std::vector<std::string> einheiten_;
    int belegt_ = 0;
    int overlords_ = 0;
};

class GruppierteArmee {
public:
    void push(const std::string& einheit) { anzahl_[einheit]++; }
    void pop(const std::string& einheit) {
        if(anzahl_[einheit] > 0) {
            anzahl_[einheit]--;
        }
    }
    int anzahl(const std::string& einheit) const {
        auto it = anzahl_.find(einheit);
        return it == anzahl_.end() ? 0 : it->second;
    }
private:
    std::map<std::string, int> anzahl_;
};

int main() {
    Armee armee;
    armee.push("Queen");      // 14/14
    armee.push("Zergling");   // zu wenig Platz
    armee.overlord();
    armee.push("Zergling");   // 16/22
    armee.pop();              // 15/22
    assert(armee.belegt() == 15);

    for(int i = 0; i < 30; i++) {
        armee.overlord();
    }
    while(armee.push("Drone", false)) {
    }
    assert(armee.belegt() == 200);
    assert(!armee.push("Ultralisk"));

    GruppierteArmee gruppiert;
    gruppiert.push("Roach");
    gruppiert.push("Roach");
    assert(gruppiert.anzahl("Roach") == 2);

    // Aufgabe 3: Laufzeitvergleich
    const int n = 100000;
    auto t0 = std::chrono::steady_clock::now();
    std::vector<std::string> stapel;
    for(int i = 0; i < n; i++) { stapel.push_back("Drone"); }
    for(int i = 0; i < n; i++) { stapel.pop_back(); }
    auto t1 = std::chrono::steady_clock::now();
    GruppierteArmee g;
    for(int i = 0; i < n; i++) { g.push("Drone"); }
    for(int i = 0; i < n; i++) { g.pop("Drone"); }
    auto t2 = std::chrono::steady_clock::now();
    using us = std::chrono::microseconds;
    std::cout << "vector: " << std::chrono::duration_cast<us>(t1 - t0).count() << " us, map: "
              << std::chrono::duration_cast<us>(t2 - t1).count() << " us" << std::endl;
}
