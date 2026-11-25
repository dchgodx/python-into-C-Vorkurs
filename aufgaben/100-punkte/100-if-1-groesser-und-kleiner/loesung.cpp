#include <cassert>
#include <iostream>

bool zwischen_5_und_10(int zahl) {
    return zahl >= 5 && zahl <= 10;
}

int main() {
    assert(zwischen_5_und_10(5));
    assert(zwischen_5_und_10(7));
    assert(zwischen_5_und_10(10));
    assert(!zwischen_5_und_10(4));
    assert(!zwischen_5_und_10(11));
    assert(!zwischen_5_und_10(42));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
