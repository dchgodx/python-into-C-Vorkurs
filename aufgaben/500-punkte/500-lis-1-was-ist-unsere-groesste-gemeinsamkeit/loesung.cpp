#include <cassert>
#include <cstdlib>
#include <iostream>
#include <numeric>
#include <vector>

long long ggt(long long a, long long b, std::vector<long long>& reste) {
    reste.clear();
    a = std::llabs(a);   // ggT ist fuer Betraege definiert
    b = std::llabs(b);
    while(b != 0) {
        long long rest = a % b;
        reste.push_back(rest);
        a = b;
        b = rest;
    }
    return a;  // ggt(0, 0) == 0 per Konvention
}

long long ggt(long long a, long long b) {
    std::vector<long long> ignoriert;
    return ggt(a, b, ignoriert);
}

long long kgv(long long a, long long b) {
    if(a == 0 || b == 0) {
        return 0;
    }
    return std::llabs(a / ggt(a, b) * b);
}

int main() {
    std::vector<long long> reste;
    assert(ggt(1071, 462, reste) == 21);
    assert((reste == std::vector<long long>{147, 21, 0}));
    assert(ggt(462, 1071, reste) == 21);   // erster Schritt vertauscht a und b
    assert(reste.size() == 4);
    assert(ggt(-12, 18, reste) == 6);
    assert(ggt(0, 0) == 0);
    assert(kgv(4, 6) == 12);
    assert(std::gcd(1071, 462) == 21 && std::lcm(4, 6) == 12);
    std::cout << "Alle Tests bestanden!" << std::endl;
}
