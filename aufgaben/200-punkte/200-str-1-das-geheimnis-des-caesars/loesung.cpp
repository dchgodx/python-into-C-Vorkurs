#include <cassert>
#include <iostream>
#include <string>

int modulo(int a, int n) {
    return ((a % n) + n) % n;  // in C++ kann a % n negativ sein
}

std::string caesar(const std::string& klartext, int verschiebung = 3) {
    std::string geheim;
    for(const auto& c : klartext) {
        if(c >= 'a' && c <= 'z') {
            geheim += static_cast<char>(modulo(c - 'a' + verschiebung, 26) + 'A');
        } else {
            geheim += c;
        }
    }
    return geheim;
}

std::string entschluessle(const std::string& geheim, int verschiebung = 3) {
    std::string klar;
    for(const auto& c : geheim) {
        if(c >= 'A' && c <= 'Z') {
            klar += static_cast<char>(modulo(c - 'A' - verschiebung, 26) + 'a');
        } else {
            klar += c;
        }
    }
    return klar;
}

int main() {
    assert(caesar("caesar") == "FDHVDU");
    assert(caesar("xyz") == "ABC");
    assert(caesar("hallo welt!", 1) == "IBMMP XFMU!");
    assert(entschluessle(caesar("geheim", 7), 7) == "geheim");
    std::cout << "Alle Tests bestanden!" << std::endl;
}
