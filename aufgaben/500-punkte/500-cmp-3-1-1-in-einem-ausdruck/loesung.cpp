#include <cassert>
#include <iostream>
#include <map>

std::map<int, std::map<int, int>> baue_tabelle(int bis) {
    std::map<int, std::map<int, int>> m;
    for(int a = 1; a <= bis; a++) {
        for(int b = 1; b <= bis; b++) {
            m[a][b] = a * b;
        }
    }
    return m;
}

int main() {
    const std::map<int, std::map<int, int>> einmaleins = [] {
        std::map<int, std::map<int, int>> m;
        for(int a = 1; a <= 10; a++) {
            for(int b = 1; b <= 10; b++) {
                m[a][b] = a * b;
            }
        }
        return m;
    }();
    assert(einmaleins.at(7).at(8) == 56);
    assert(einmaleins.size() == 10);
    for(const auto& [reihe, werte] : einmaleins) {
        assert(werte.size() == 10);
        (void)reihe;
    }
    assert(baue_tabelle(10) == einmaleins);
    // einmaleins[3][4];  // Compilerfehler: kein operator[] fuer const std::map
    std::cout << "Alle Tests bestanden!" << std::endl;
}
