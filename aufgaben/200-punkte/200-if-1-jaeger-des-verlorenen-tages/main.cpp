#include <cassert>
#include <iostream>

bool ist_schaltjahr(int jahr) {
    // TODO
    return false;
}

int main() {
    assert(!ist_schaltjahr(1900));
    assert(ist_schaltjahr(2000));
    assert(ist_schaltjahr(2004));
    assert(!ist_schaltjahr(2022));
    assert(ist_schaltjahr(2024));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
