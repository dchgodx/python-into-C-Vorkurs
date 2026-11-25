#include <cassert>
#include <iostream>
#include <vector>

// Laufzeit: Theta(n), weil jedes Element einmal besucht wird.
// std::vector::size() ist dagegen O(1): die Groesse ist gespeichert.
std::size_t laenge_list(const std::vector<int>& liste) {
    std::size_t zaehler = 0;
    for([[maybe_unused]] const auto& element : liste) {
        zaehler++;
    }
    return zaehler;
}

int main() {
    assert(laenge_list({1, 0, 9, 4, 8}) == 5);
    assert(laenge_list({}) == 0);
    std::cout << "Alle Tests bestanden!" << std::endl;
}
