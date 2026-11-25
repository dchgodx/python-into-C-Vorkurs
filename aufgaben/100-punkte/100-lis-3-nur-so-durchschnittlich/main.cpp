#include <cassert>
#include <cmath>
#include <iostream>
#include <numeric>
#include <vector>

double mittelwert(const std::vector<double>& liste) {
    // TODO
    return 0.0;
}

int main() {
    assert(std::abs(mittelwert({2, 4, 6.5, 2, 8}) - 4.5) < 1e-9);
    std::cout << "Alle Tests bestanden!" << std::endl;
}
