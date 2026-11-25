#include <cassert>
#include <chrono>
#include <iostream>
#include <vector>

std::vector<int> prim(int max = 100) {
    std::vector<int> primzahlen;
    if(max < 2) {
        return primzahlen;
    }
    std::vector<bool> ist_prim(static_cast<std::size_t>(max) + 1, true);
    ist_prim[0] = ist_prim[1] = false;
    for(long long p = 2; p * p <= max; p++) {
        if(ist_prim[static_cast<std::size_t>(p)]) {
            for(long long v = p * p; v <= max; v += p) {
                ist_prim[static_cast<std::size_t>(v)] = false;
            }
        }
    }
    for(int z = 2; z <= max; z++) {
        if(ist_prim[static_cast<std::size_t>(z)]) {
            primzahlen.push_back(z);
        }
    }
    return primzahlen;
}

// Einfacher Primzahltester (vgl. Skript 2.2.1): Probedivision bis sqrt(n)
bool ist_primzahl(int n) {
    if(n < 2) {
        return false;
    }
    for(int t = 2; static_cast<long long>(t) * t <= n; t++) {
        if(n % t == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    assert(prim().size() == 25);
    assert((prim(20) == std::vector<int>{2, 3, 5, 7, 11, 13, 17, 19}));
    assert(prim(1).empty());

    const int grenze = 1'000'000;
    auto t0 = std::chrono::steady_clock::now();
    std::size_t sieb = prim(grenze).size();
    auto t1 = std::chrono::steady_clock::now();
    std::size_t einzeln = 0;
    for(int n = 0; n <= grenze; n++) {
        if(ist_primzahl(n)) {
            einzeln++;
        }
    }
    auto t2 = std::chrono::steady_clock::now();
    assert(sieb == einzeln);
    using ms = std::chrono::milliseconds;
    std::cout << sieb << " Primzahlen. Sieb: " << std::chrono::duration_cast<ms>(t1 - t0).count()
              << " ms, Einzeltests: " << std::chrono::duration_cast<ms>(t2 - t1).count() << " ms" << std::endl;
}
