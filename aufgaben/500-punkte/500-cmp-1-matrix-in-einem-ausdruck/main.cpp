#include <cassert>
#include <iostream>
#include <vector>

int main() {
    const auto matrix = [] {
        std::vector<std::vector<int>> m;
        // TODO
        return m;
    }();

    for(const auto& zeile : matrix) {
        for(const auto& x : zeile) {
            std::cout << x << ' ';
        }
        std::cout << std::endl;
    }
}
