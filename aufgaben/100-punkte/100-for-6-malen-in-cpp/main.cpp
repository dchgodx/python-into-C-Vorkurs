#include <iostream>

void kreuz(int groesse) {
    for(int zeile = 0; zeile < groesse; zeile++) {
        for(int spalte = 0; spalte < groesse; spalte++) {
            if(/* TODO: Bedingung */ false) {
                std::cout << "X ";
            } else {
                std::cout << "O ";
            }
        }
        std::cout << std::endl;
    }
}

int main() {
    kreuz(7);
}
