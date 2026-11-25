#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::vector<long long> naechste_zeile(const std::vector<long long>& zeile) {
    std::vector<long long> neu = {1};
    for(std::size_t i = 0; i + 1 < zeile.size(); i++) {
        neu.push_back(zeile[i] + zeile[i + 1]);
    }
    neu.push_back(1);
    return neu;
}

void pascal(int n) {
    std::vector<long long> zeile = {1};
    for(int i = 0; i < n; i++) {
        std::cout << std::string(static_cast<std::size_t>(2 * (n - i - 1)), ' ');
        for(const auto& x : zeile) {
            std::string zahl = std::to_string(x);
            std::cout << zahl << std::string(4 - std::min<std::size_t>(zahl.size(), 3), ' ');
        }
        std::cout << std::endl;
        zeile = naechste_zeile(zeile);
    }
}

// Rekursiv: berechnet dieselben Teilprobleme immer wieder -> exponentielle Laufzeit
long long binom(int n, int k) {
    if(k == 0 || k == n) {
        return 1;
    }
    return binom(n - 1, k - 1) + binom(n - 1, k);
}

int main() {
    assert((naechste_zeile({1}) == std::vector<long long>{1, 1}));
    assert((naechste_zeile({1, 3, 3, 1}) == std::vector<long long>{1, 4, 6, 4, 1}));
    assert(binom(4, 2) == 6);
    int n = 5;
    std::cin >> n;
    pascal(n);
}
