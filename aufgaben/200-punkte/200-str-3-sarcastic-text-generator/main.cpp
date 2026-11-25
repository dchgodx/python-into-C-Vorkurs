#include <cassert>
#include <cctype>
#include <iostream>
#include <random>
#include <string>

std::string sarkasmus(const std::string& text, int faktor = 50, unsigned seed = std::random_device{}()) {
    std::mt19937 gen(seed);
    std::uniform_int_distribution<int> zahl(1, 100);
    std::string ergebnis;
    // TODO
    return ergebnis;
}

int main() {
    assert(sarkasmus("Hallo Welt", 0) == "hallo welt");
    assert(sarkasmus("Hallo Welt", 100) == "HALLO WELT");
    std::cout << sarkasmus("C++ ist total einfach") << std::endl;
}
