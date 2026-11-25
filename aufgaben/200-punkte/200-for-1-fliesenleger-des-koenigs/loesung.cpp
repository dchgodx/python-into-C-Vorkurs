#include <cassert>
#include <iostream>
#include <string>

std::string schachbrett(int groesse) {
    std::string brett;
    for(int zeile = 0; zeile < groesse; zeile++) {
        for(int spalte = 0; spalte < groesse; spalte++) {
            if((zeile + spalte) % 2 == 0) {
                brett += '#';
            } else {
                brett += 'o';
            }
        }
        brett += '\n';
    }
    return brett;
}

int main() {
    assert(schachbrett(3) == "#o#\no#o\n#o#\n");
    std::cout << schachbrett(8);
}
