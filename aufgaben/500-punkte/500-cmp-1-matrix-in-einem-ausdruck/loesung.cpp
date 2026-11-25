#include <cassert>
#include <iostream>
#include <vector>

int main() {
    int n = 5;  // nicht const -> muss eingefangen werden
    const auto matrix = [n] {
        std::vector<std::vector<int>> m(n, std::vector<int>(n));
        for(int zeile = 0; zeile < n; zeile++) {
            for(int spalte = 0; spalte < n; spalte++) {
                m[zeile][spalte] = static_cast<int>(zeile == n / 2 || spalte == n / 2);
            }
        }
        return m;
    }();

    assert(matrix[2] == std::vector<int>(5, 1));
    assert(matrix[0][2] == 1 && matrix[0][0] == 0);
    for(const auto& zeile : matrix) {
        for(const auto& x : zeile) {
            std::cout << x << ' ';
        }
        std::cout << std::endl;
    }
}
