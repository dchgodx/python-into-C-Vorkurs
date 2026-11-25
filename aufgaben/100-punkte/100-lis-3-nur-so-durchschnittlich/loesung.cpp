#include <cassert>
#include <cmath>
#include <iostream>
#include <numeric>
#include <stdexcept>
#include <vector>

template <typename T>
double mittelwert(const std::vector<T>& liste) {
    if(liste.empty()) {
        throw std::invalid_argument("mittelwert: leere Liste");
    }
    double summe = std::accumulate(liste.begin(), liste.end(), 0.0);
    return summe / static_cast<double>(liste.size());
}

int main() {
    assert(std::abs(mittelwert(std::vector<double>{2, 4, 6.5, 2, 8}) - 4.5) < 1e-9);
    assert(mittelwert(std::vector<int>{1, 2}) == 1.5);
    std::cout << "Alle Tests bestanden!" << std::endl;
}
