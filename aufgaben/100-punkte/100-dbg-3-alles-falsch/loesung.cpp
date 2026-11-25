#include <cassert>
#include <iostream>
#include <vector>

// Macht aus einem verschachtelten Array ein einzelnes Array mit allen Elementen.
std::vector<int> flatten(const std::vector<std::vector<int>>& verschachtelt) {
    std::vector<int> ergebnis;
    for(std::size_t i = 0; i < verschachtelt.size(); i++) {
        for(std::size_t j = 0; j < verschachtelt[i].size(); j++) {  // < statt <=
            ergebnis.push_back(verschachtelt[i][j]);
        }
    }
    return ergebnis;
}

// Bonus: ohne Indizes kein Off-by-one
std::vector<int> flatten_sicher(const std::vector<std::vector<int>>& verschachtelt) {
    std::vector<int> ergebnis;
    for(const auto& innen : verschachtelt) {
        for(const auto& x : innen) {
            ergebnis.push_back(x);
        }
    }
    return ergebnis;
}

int main() {
    for(const auto& x : flatten({{5}, {85, 3}})) {
        std::cout << x << ' ';
    }
    std::cout << std::endl;
    assert((flatten_sicher({{5}, {85, 3}}) == std::vector<int>{5, 85, 3}));
}
