#include <algorithm>
#include <iostream>
#include <numeric>
#include <type_traits>
#include <vector>

double median(std::vector<int> werte) {  // bewusst Kopie: wird sortiert
    std::sort(werte.begin(), werte.end());
    std::size_t n = werte.size();
    if(n % 2 == 1) {
        return werte[n / 2];
    }
    return (werte[n / 2 - 1] + werte[n / 2]) / 2.0;
}

int main() {
    // 0
    std::vector<std::vector<int>> m;
    for(int i = 1; i <= 4; i++) {
        m.push_back(std::vector<int>(4, i));
    }

    // 1
    for(const auto& x : m[3]) { std::cout << x << ' '; }
    std::cout << "| " << m[2][1] << " | ";
    for(const auto& zeile : m) { std::cout << zeile[0] << ' '; }
    std::cout << std::endl;

    // 2
    for(const auto& zeile : m) {
        for(const auto& x : zeile) { std::cout << x << '\n'; }
    }
    for(std::size_t s = 0; s < m[0].size(); s++) {
        for(std::size_t z = 0; z < m.size(); z++) { std::cout << m[z][s] << '\n'; }
    }

    // 3
    std::cout << "Zeilen: " << m.size() << ", Spalten: " << m[0].size() << std::endl;

    // 4
    std::cout << "Zeilensummen: ";
    int gesamt = 0;
    for(const auto& zeile : m) {
        int summe = std::accumulate(zeile.begin(), zeile.end(), 0);
        gesamt += summe;
        std::cout << summe << ' ';
    }
    std::cout << "\nSpaltensummen: ";
    for(std::size_t s = 0; s < m[0].size(); s++) {
        int summe = 0;
        for(const auto& zeile : m) { summe += zeile[s]; }
        std::cout << summe << ' ';
    }
    std::cout << "\nGesamt: " << gesamt << std::endl;

    // 5
    bool alle_gleich = true;
    for(const auto& zeile : m) {
        if(std::adjacent_find(zeile.begin(), zeile.end(), std::not_equal_to<>()) != zeile.end()) {
            alle_gleich = false;
        }
    }
    std::cout << "Jede Zeile einheitlich: " << std::boolalpha << alle_gleich << std::endl;

    // 6
    int einsen = 0;
    for(const auto& zeile : m) { einsen += std::count(zeile.begin(), zeile.end(), 1); }
    std::cout << "Anzahl 1: " << einsen << std::endl;

    // 7: m[0][0] liefert eine Referenz auf das Element (lvalue), daher int&
    static_assert(std::is_same_v<decltype(m[0][0]), int&>);

    // Bonus: Statistik gesamt
    std::vector<int> alle;
    for(const auto& zeile : m) { alle.insert(alle.end(), zeile.begin(), zeile.end()); }
    auto [mini, maxi] = std::minmax_element(alle.begin(), alle.end());
    std::cout << "min " << *mini << ", max " << *maxi
              << ", avg " << std::accumulate(alle.begin(), alle.end(), 0.0) / alle.size()
              << ", median " << median(alle) << std::endl;
}
