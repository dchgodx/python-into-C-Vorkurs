#include <array>
#include <cassert>
#include <chrono>
#include <iostream>
#include <stdexcept>
#include <string>

class Geburtstag {
public:
    Geburtstag(int tag, int monat, int jahr)
        : datum_(std::chrono::year{jahr}, std::chrono::month{static_cast<unsigned>(monat)},
                 std::chrono::day{static_cast<unsigned>(tag)}) {
        if(!datum_.ok()) {
            throw std::invalid_argument("Ungueltiges Datum");
        }
    }

    int tage_bis_geburtstag(std::chrono::year_month_day heute) const {
        using namespace std::chrono;
        year_month_day naechster = in_jahr(heute.year());
        if(sys_days{naechster} < sys_days{heute}) {
            naechster = in_jahr(heute.year() + years{1});
        }
        return (sys_days{naechster} - sys_days{heute}).count();
    }

    int tage_bis_geburtstag() const {
        using namespace std::chrono;
        return tage_bis_geburtstag(year_month_day{floor<days>(system_clock::now())});
    }

    friend std::ostream& operator<<(std::ostream& out, const Geburtstag& g) {
        static const std::array<std::string, 12> monate = {
            "Januar", "Februar", "März", "April", "Mai", "Juni",
            "Juli", "August", "September", "Oktober", "November", "Dezember"};
        return out << static_cast<unsigned>(g.datum_.day()) << ". "
                   << monate[static_cast<unsigned>(g.datum_.month()) - 1] << " "
                   << static_cast<int>(g.datum_.year());
    }

private:
    // Geburtstag im gegebenen Jahr; 29.02. wird in Nicht-Schaltjahren zum 28.02.
    std::chrono::year_month_day in_jahr(std::chrono::year jahr) const {
        using namespace std::chrono;
        year_month_day d{jahr, datum_.month(), datum_.day()};
        if(!d.ok()) {
            d = year_month_day{jahr, February, day{28}};
        }
        return d;
    }

    std::chrono::year_month_day datum_;
};

int main() {
    using namespace std::chrono;
    Geburtstag g(15, 1, 2022);
    std::cout << g << std::endl;

    Geburtstag t(15, 1, 2000);
    assert(t.tage_bis_geburtstag(year{2024} / 1 / 10) == 5);
    assert(t.tage_bis_geburtstag(year{2024} / 1 / 15) == 0);
    assert(t.tage_bis_geburtstag(year{2023} / 1 / 16) == 364);
    Geburtstag schalt(29, 2, 2004);
    assert(schalt.tage_bis_geburtstag(year{2023} / 2 / 27) == 1);
    assert(schalt.tage_bis_geburtstag(year{2024} / 2 / 27) == 2);
    try {
        Geburtstag kaputt(31, 2, 2020);
        assert(false);
    } catch(const std::invalid_argument&) {
    }
    std::cout << "Noch " << g.tage_bis_geburtstag() << " Tage bis zum naechsten 15. Januar." << std::endl;
    std::cout << "Alle Tests bestanden!" << std::endl;
}
