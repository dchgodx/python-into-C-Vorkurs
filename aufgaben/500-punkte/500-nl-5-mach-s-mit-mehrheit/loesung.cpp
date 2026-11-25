#include <array>
#include <functional>
#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

class Hanoi {
public:
    explicit Hanoi(int n) : n_(n) {
        for(int g = n; g >= 1; g--) {
            stapel_[0].push_back(g);
        }
    }
    bool ist_legal(int von, int nach) const {
        return von >= 0 && von < 3 && nach >= 0 && nach < 3 && von != nach && !stapel_[von].empty()
            && (stapel_[nach].empty() || stapel_[nach].back() > stapel_[von].back());
    }
    void bewege(int von, int nach) {
        stapel_[nach].push_back(stapel_[von].back());
        stapel_[von].pop_back();
        for(const auto& beobachter : beobachter_) {
            beobachter(*this);
        }
    }
    bool gewonnen() const { return stapel_[2].size() == static_cast<std::size_t>(n_); }
    void melde_an(std::function<void(const Hanoi&)> b) { beobachter_.push_back(b); }
    const std::array<std::vector<int>, 3>& stapel() const { return stapel_; }

private:
    int n_;
    std::array<std::vector<int>, 3> stapel_;
    std::vector<std::function<void(const Hanoi&)>> beobachter_;  // Observer
};

int main() {
    Hanoi spiel(2);
    int zugnummer = 0;
    spiel.melde_an([](const Hanoi& h) {           // Anzeige 1: Brett
        for(int i = 0; i < 3; i++) {
            std::cout << "  " << i << ": ";
            for(int s : h.stapel()[i]) { std::cout << s << ' '; }
            std::cout << std::endl;
        }
    });
    spiel.melde_an([&zugnummer](const Hanoi&) {    // Anzeige 2: Statistik
        std::cout << "  (Zug " << ++zugnummer << ")" << std::endl;
    });

    std::map<std::string, std::pair<int, int>> stimme_von;
    std::string zeile;
    while(!spiel.gewonnen() && std::getline(std::cin, zeile)) {
        if(zeile != "---") {
            std::istringstream stream(zeile);
            std::string name;
            int von, nach;
            if(stream >> name >> von >> nach && spiel.ist_legal(von, nach)) {
                stimme_von[name] = {von, nach};
            }
            continue;
        }
        std::map<std::pair<int, int>, int> zaehlung;
        for(const auto& [name, zug] : stimme_von) {
            zaehlung[zug]++;
        }
        stimme_von.clear();
        if(zaehlung.empty()) {
            std::cout << "Keine gueltigen Stimmen." << std::endl;
            continue;
        }
        auto gewinner = zaehlung.begin();
        for(auto it = zaehlung.begin(); it != zaehlung.end(); ++it) {
            if(it->second > gewinner->second) {
                gewinner = it;
            }
        }
        auto [von, nach] = gewinner->first;
        std::cout << "Mehrheit (" << gewinner->second << "): " << von << " -> " << nach << std::endl;
        spiel.bewege(von, nach);
    }
    if(spiel.gewonnen()) {
        std::cout << "Geschafft! Danke an alle Abstimmenden!" << std::endl;
    }
}
