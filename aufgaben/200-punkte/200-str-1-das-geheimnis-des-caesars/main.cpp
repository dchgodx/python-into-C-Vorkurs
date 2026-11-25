#include <cassert>
#include <iostream>
#include <string>

std::string caesar(const std::string& klartext, int verschiebung = 3) {
    std::string geheim;
    // TODO
    return geheim;
}

int main() {
    assert(caesar("caesar") == "FDHVDU");
    assert(caesar("xyz") == "ABC");
    std::cout << "Alle Tests bestanden!" << std::endl;
}
