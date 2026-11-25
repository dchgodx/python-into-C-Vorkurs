#include <cassert>
#include <chrono>
#include <iostream>
#include <stdexcept>

bool ist_schaltjahr(int jahr) {
    return (jahr % 4 == 0 && jahr % 100 != 0) || jahr % 400 == 0;
}

int tage_im_monat(int monat, int jahr) {
    static const int tage[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if(monat == 2 && ist_schaltjahr(jahr)) {
        return 29;
    }
    return tage[monat - 1];
}

class Datum {
public:
    Datum(int tag, int monat, int jahr) : tag_(tag), monat_(monat), jahr_(jahr) {
        if(jahr < 1583 || monat < 1 || monat > 12 || tag < 1 || tag > tage_im_monat(monat, jahr)) {
            throw std::invalid_argument("Kein gueltiges gregorianisches Datum");
        }
    }

    // Tage seit dem 1.1. des Jahres 1 (proleptisch gregorianisch)
    long tagesnummer() const {
        long j = jahr_ - 1;
        long tage = j * 365 + j / 4 - j / 100 + j / 400;
        for(int m = 1; m < monat_; m++) {
            tage += tage_im_monat(m, jahr_);
        }
        return tage + tag_;
    }

private:
    int tag_, monat_, jahr_;
};

int tage_zwischen(const Datum& d1, const Datum& d2) {
    return static_cast<int>(d2.tagesnummer() - d1.tagesnummer());
}

int tage_zwischen_chrono(std::chrono::year_month_day a, std::chrono::year_month_day b) {
    using namespace std::chrono;
    if(!a.ok() || !b.ok()) {
        throw std::invalid_argument("Ungueltiges Datum");
    }
    return (sys_days{b} - sys_days{a}).count();
}

int main() {
    using namespace std::chrono;
    assert(tage_zwischen(Datum(1, 1, 2042), Datum(10, 12, 2077)) == 13127);
    assert(tage_zwischen(Datum(28, 2, 2024), Datum(1, 3, 2024)) == 2);
    try {
        Datum(29, 2, 2023);
        assert(false);
    } catch(const std::invalid_argument&) {
    }

    assert(tage_zwischen_chrono(year{2042} / 1 / 1, year{2077} / 12 / 10) == 13127);
    year_month_day unsinn{year{3939}, month{39}, day{39}};
    std::cout << std::boolalpha << "3939-39-39 ok? " << unsinn.ok() << std::endl;  // false, keine Exception
    std::cout << "Just " << tage_zwischen_chrono(year{2042} / 1 / 1, year{2077} / 12 / 10)
              << " days left!" << std::endl;
}
