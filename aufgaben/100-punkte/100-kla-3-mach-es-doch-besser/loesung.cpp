#include <array>
#include <iostream>
#include <optional>
#include <random>
#include <sstream>
#include <string>
#include <vector>

class Stein {
public:
    explicit Stein(int groesse) : groesse_(groesse) {}
    int groesse() const { return groesse_; }
private:
    int groesse_;
};

class Turm {
public:
    Turm() = default;

    std::size_t size() const { return steine_.size(); }

    int oberster() const {
        if(steine_.empty()) {
            return 0;
        }
        return steine_.back().groesse();
    }

    int groesse_auf_ebene(std::size_t ebene) const {
        if(ebene < steine_.size()) {
            return steine_[ebene].groesse();
        }
        return 0;
    }

    bool ist_add_stein_korrekt(const Stein& stein) const {
        return steine_.empty() || steine_.back().groesse() > stein.groesse();
    }

    bool add(const Stein& stein) {
        if(!ist_add_stein_korrekt(stein)) {
            return false;
        }
        steine_.push_back(stein);
        return true;
    }

    std::optional<Stein> remove() {
        if(steine_.empty()) {
            return std::nullopt;
        }
        Stein oben = steine_.back();
        steine_.pop_back();
        return oben;
    }

private:
    std::vector<Stein> steine_;
};

class Spielbrett {
public:
    explicit Spielbrett(int anzahl) : anzahl_(anzahl), gen_(std::random_device{}()) {
        for(int g = anzahl; g >= 1; g--) {
            tuerme_[0].add(Stein(g));
        }
    }

    bool ist_zug_erlaubt(int von, int nach) const {
        if(von < 0 || von > 2 || nach < 0 || nach > 2 || von == nach) {
            return false;
        }
        if(tuerme_[von].size() == 0) {
            return false;
        }
        return tuerme_[nach].ist_add_stein_korrekt(Stein(tuerme_[von].oberster()));
    }

    bool spielzug(int von, int nach) {
        if(!ist_zug_erlaubt(von, nach)) {
            return false;
        }
        auto stein = tuerme_[von].remove();
        tuerme_[nach].add(*stein);
        return true;
    }

    bool gewonnen() const {
        return tuerme_[2].size() == static_cast<std::size_t>(anzahl_);
    }

    std::pair<int, int> zufallszug() {
        std::uniform_int_distribution<int> turm(0, 2);
        while(true) {
            int von = turm(gen_);
            int nach = turm(gen_);
            if(ist_zug_erlaubt(von, nach)) {
                return {von, nach};
            }
        }
    }

    void lets_go() {
        long long zuege = 0;
        while(!gewonnen()) {
            auto [von, nach] = zufallszug();
            spielzug(von, nach);
            zuege++;
        }
        std::cout << "Gewonnen! (nach " << zuege << " Zufallszuegen)" << std::endl;
    }

    void zeichne() const {
        for(int ebene = anzahl_ - 1; ebene >= 0; ebene--) {
            for(const auto& turm : tuerme_) {
                int g = turm.groesse_auf_ebene(static_cast<std::size_t>(ebene));
                std::cout << std::string(anzahl_ - g, '.');
                for(int i = 0; i < 2 * g; i++) {
                    std::cout << "█";
                }
                std::cout << std::string(anzahl_ - g, '.') << " | ";
            }
            std::cout << std::endl;
        }
    }

private:
    int anzahl_;
    std::array<Turm, 3> tuerme_;
    std::mt19937 gen_;
};

// Fragt mit einer einzigen Eingabezeile nach dem naechsten Zug.
std::optional<std::pair<int, int>> frage_zug() {
    std::string zeile;
    if(!std::getline(std::cin, zeile)) {
        return std::nullopt;
    }
    std::istringstream stream(zeile);
    int von, nach;
    if(stream >> von >> nach) {
        return std::make_pair(von, nach);
    }
    return std::nullopt;
}

int main() {
    Spielbrett brett(3);
    while(auto zug = frage_zug()) {
        auto [von, nach] = *zug;
        if(brett.spielzug(von, nach)) {
            std::cout << "Zug " << von << " -> " << nach << " ok" << std::endl;
        } else {
            std::cout << "Ungueltiger Zug!" << std::endl;
        }
        brett.zeichne();
        if(brett.gewonnen()) {
            std::cout << "Gewonnen!" << std::endl;
            break;
        }
    }

    Spielbrett automatisch(4);
    automatisch.lets_go();
    automatisch.zeichne();
}
