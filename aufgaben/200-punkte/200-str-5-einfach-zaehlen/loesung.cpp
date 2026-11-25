#include <algorithm>
#include <bit>
#include <bitset>
#include <cassert>
#include <format>
#include <iostream>
#include <string>

std::string binaer_umgekehrt(unsigned int n) {
    if(n == 0) {
        return "0";
    }
    std::string bits;
    while(n > 0) {
        bits += (n & 1) ? '1' : '0';
        n >>= 1;
    }
    return bits;
}

std::string binaer(unsigned int n) {
    std::string bits = binaer_umgekehrt(n);
    std::reverse(bits.begin(), bits.end());
    return bits;
}

int erste_eins(unsigned int n) {
    return static_cast<int>(binaer_umgekehrt(n).find('1'));
}

int main() {
    assert(binaer(20) == "10100");
    assert(binaer(0) == "0");
    assert(binaer_umgekehrt(20) == "00101");
    assert(erste_eins(20) == 2);
    assert(erste_eins(20) == std::countr_zero(20u));  // Anzahl Nullen von rechts
    assert(std::format("{:b}", 20) == "10100");
    std::cout << std::bitset<8>(20).to_string() << std::endl;

    // Bonus: Scheibe pro Zug bei 4 Scheiben (2^4 - 1 = 15 Zuege)
    for(unsigned k = 1; k <= 15; k++) {
        std::cout << erste_eins(k) << ' ';
    }
    std::cout << std::endl;
}
