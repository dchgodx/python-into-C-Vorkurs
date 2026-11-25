#include <array>
#include <iostream>
#include <optional>

enum class Feld { LEER, X, O };

constexpr int linien[8][3] = {{0, 1, 2}, {3, 4, 5}, {6, 7, 8}, {0, 3, 6},
                              {1, 4, 7}, {2, 5, 8}, {0, 4, 8}, {2, 4, 6}};

class Spielbrett {
public:
    bool setze(int pos, Feld f) {
        if(pos < 0 || pos > 8 || felder_[pos] != Feld::LEER) {
            return false;
        }
        felder_[pos] = f;
        return true;
    }
    void leere(int pos) { felder_[pos] = Feld::LEER; }
    bool frei(int pos) const { return felder_[pos] == Feld::LEER; }

    std::optional<Feld> gewinner() const {
        for(const auto& l : linien) {
            Feld f = felder_[l[0]];
            if(f != Feld::LEER && f == felder_[l[1]] && f == felder_[l[2]]) {
                return f;
            }
        }
        return std::nullopt;
    }

    bool voll() const {
        for(const auto& f : felder_) {
            if(f == Feld::LEER) {
                return false;
            }
        }
        return true;
    }

    friend std::ostream& operator<<(std::ostream& out, const Spielbrett& b) {
        for(int i = 0; i < 9; i++) {
            char c = b.felder_[i] == Feld::X ? 'X' : b.felder_[i] == Feld::O ? 'O' : static_cast<char>('0' + i);
            out << ' ' << c << ' ' << (i % 3 == 2 ? "\n" : "|");
            if(i == 2 || i == 5) {
                out << "---+---+---\n";
            }
        }
        return out;
    }

private:
    std::array<Feld, 9> felder_{};
};

// Minimax: +1 Computer (O) gewinnt, -1 Spieler (X) gewinnt, 0 unentschieden
int minimax(Spielbrett& b, bool computer_am_zug) {
    if(auto g = b.gewinner()) {
        return *g == Feld::O ? 1 : -1;
    }
    if(b.voll()) {
        return 0;
    }
    int bester = computer_am_zug ? -2 : 2;
    for(int pos = 0; pos < 9; pos++) {
        if(!b.frei(pos)) {
            continue;
        }
        b.setze(pos, computer_am_zug ? Feld::O : Feld::X);
        int wert = minimax(b, !computer_am_zug);
        b.leere(pos);
        bester = computer_am_zug ? std::max(bester, wert) : std::min(bester, wert);
    }
    return bester;
}

int bester_zug(Spielbrett& b) {
    int bester_wert = -2, zug = -1;
    for(int pos = 0; pos < 9; pos++) {
        if(!b.frei(pos)) {
            continue;
        }
        b.setze(pos, Feld::O);
        int wert = minimax(b, false);
        b.leere(pos);
        if(wert > bester_wert) {
            bester_wert = wert;
            zug = pos;
        }
    }
    return zug;
}

int main() {
    Spielbrett brett;
    std::cout << brett;
    while(!brett.gewinner() && !brett.voll()) {
        int pos;
        std::cout << "Dein Zug (0-8): ";
        if(!(std::cin >> pos)) {
            return 0;
        }
        if(!brett.setze(pos, Feld::X)) {
            std::cout << "Ungueltig!" << std::endl;
            continue;
        }
        if(!brett.gewinner() && !brett.voll()) {
            brett.setze(bester_zug(brett), Feld::O);
        }
        std::cout << "\n" << brett;
    }
    if(auto g = brett.gewinner()) {
        std::cout << (*g == Feld::X ? "Du gewinnst!?" : "Computer gewinnt!") << std::endl;
    } else {
        std::cout << "Unentschieden." << std::endl;
    }
}
