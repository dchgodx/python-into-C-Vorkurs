#include <cassert>
#include <iostream>

bool ist_schaltjahr_verschachtelt(int jahr) {
    if(jahr % 4 == 0) {
        if(jahr % 100 == 0) {
            if(jahr % 400 == 0) {
                return true;
            } else {
                return false;
            }
        } else {
            return true;
        }
    } else {
        return false;
    }
}

bool ist_schaltjahr(int jahr) {
    return (jahr % 4 == 0 && jahr % 100 != 0) || jahr % 400 == 0;
}

int main() {
    for(int j : {1900, 2000, 2004, 2022, 2024}) {
        assert(ist_schaltjahr(j) == ist_schaltjahr_verschachtelt(j));
    }
    assert(!ist_schaltjahr(1900));
    assert(ist_schaltjahr(2000));
    assert(ist_schaltjahr(2004));
    assert(!ist_schaltjahr(2022));
    assert(ist_schaltjahr(2024));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
