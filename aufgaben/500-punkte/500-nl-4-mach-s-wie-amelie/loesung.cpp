#include <array>
#include <cassert>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <vector>

class UngueltigerStapel : public std::out_of_range {
public:
    using std::out_of_range::out_of_range;
};

class IllegalerZug : public std::logic_error {
public:
    using std::logic_error::logic_error;
};

class TuermeVonHanoi {
public:
    explicit TuermeVonHanoi(int n) : groesse_(n) { reset(); }

    void reset() {
        zuege_ = 0;
        for(auto& s : stapel_) {
            s.clear();
        }
        for(int g = groesse_; g >= 1; g--) {
            stapel_[0].push_back(g);
        }
    }

    bool ist_legal(int von, int nach) const {
        return von >= 0 && von < 3 && nach >= 0 && nach < 3 && von != nach && !stapel_[von].empty()
            && (stapel_[nach].empty() || stapel_[nach].back() > stapel_[von].back());
    }

    void bewege(int von, int nach) {
        if(von < 0 || von > 2 || nach < 0 || nach > 2) {
            throw UngueltigerStapel("Stapel muss 0, 1 oder 2 sein");
        }
        if(!ist_legal(von, nach)) {
            throw IllegalerZug("Dieser Zug ist nicht erlaubt");
        }
        stapel_[nach].push_back(stapel_[von].back());
        stapel_[von].pop_back();
        zuege_++;
    }

    bool status() const {
        if(stapel_[2].size() != static_cast<std::size_t>(groesse_)) {
            return false;
        }
        if(zuege_ == (1 << groesse_) - 1) {
            std::cout << "PERFEKT! Optimal in " << zuege_ << " Zuegen!" << std::endl;
        } else {
            std::cout << "Gewonnen in " << zuege_ << " Zuegen." << std::endl;
        }
        return true;
    }

    int zuege() const { return zuege_; }
    int groesse() const { return groesse_; }

    friend std::ostream& operator<<(std::ostream& out, const TuermeVonHanoi& t) {
        for(int i = 0; i < 3; i++) {
            out << i << ": ";
            for(const auto& s : t.stapel_[i]) {
                out << s << ' ';
            }
            out << '\n';
        }
        return out;
    }

private:
    int zuege_ = 0;
    int groesse_;
    std::array<std::vector<int>, 3> stapel_;
};

void h(TuermeVonHanoi& turm, int n, int von, int nach, int ueber) {
    if(n == 0) {
        return;
    }
    h(turm, n - 1, von, ueber, nach);
    turm.bewege(von, nach);
    h(turm, n - 1, ueber, nach, von);
}

void loese_rekursiv(TuermeVonHanoi& turm) {
    turm.reset();
    h(turm, turm.groesse(), 0, 2, 1);
}

void loese_iterativ(TuermeVonHanoi& turm) {
    turm.reset();
    const int schritt = (turm.groesse() % 2 == 0) ? 1 : 2;  // Richtung der kleinsten Scheibe
    int kleinste = 0;
    const int ziel_zuege = (1 << turm.groesse()) - 1;
    while(turm.zuege() < ziel_zuege) {
        int neu = (kleinste + schritt) % 3;
        turm.bewege(kleinste, neu);
        kleinste = neu;
        if(turm.zuege() == ziel_zuege) {
            break;
        }
        int a = (kleinste + 1) % 3, b = (kleinste + 2) % 3;
        if(turm.ist_legal(a, b)) {
            turm.bewege(a, b);
        } else {
            turm.bewege(b, a);
        }
    }
}

int main() {
    TuermeVonHanoi amelie(9);
    loese_rekursiv(amelie);
    assert(amelie.zuege() == 511 && amelie.status());
    loese_iterativ(amelie);
    assert(amelie.zuege() == 511 && amelie.status());

    TuermeVonHanoi spiel(3);
    std::string zeile;
    std::cout << spiel;
    while(!spiel.status() && std::getline(std::cin, zeile)) {
        std::istringstream stream(zeile);
        int von, nach;
        if(!(stream >> von >> nach)) {
            continue;
        }
        try {
            spiel.bewege(von, nach);
        } catch(const UngueltigerStapel& e) {
            std::cout << "Fehler: " << e.what() << std::endl;
        } catch(const IllegalerZug& e) {
            std::cout << "Fehler: " << e.what() << std::endl;
        }
        std::cout << spiel;
    }
}
