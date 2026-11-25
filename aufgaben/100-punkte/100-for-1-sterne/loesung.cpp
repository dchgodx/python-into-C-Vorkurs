#include <cstdlib>
#include <iostream>
#include <vector>

void zeile(int n) {
    for(int i = 0; i < n; i++) {
        std::cout << "*";
        if(i < n - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

int main() {
    // Variante 1: mit dynamischem Array
    std::vector<int> anzahl = {1, 2, 3, 4, 5, 4, 3, 2, 1};
    for(const auto& n : anzahl) {
        zeile(n);
    }

    std::cout << std::endl;

    // Variante 2: nur Zaehlschleife
    for(int i = -4; i <= 4; i++) {
        zeile(5 - std::abs(i));
    }
}
