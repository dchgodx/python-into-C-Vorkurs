#include <cstdlib>
#include <iostream>

// Returns the square of the given number.
int quadrat(int zahl) {
    int neue_zahl = zahl * zahl;
    return neue_zahl;
}

// Returns twice the successor of the given number: 2 * (zahl + 1).
int verdopple_nachfolger(int zahl) {
    zahl += 1;  // zahl is a copy, the caller's value is unchanged
    int neue_zahl = zahl * 2;
    return neue_zahl;
}

// Returns the cube of the given number (multiplies it three times).
int kubik(int zahl) {
    int i = 3;
    int neue_zahl = 1;
    while(i > 0) {
        neue_zahl = neue_zahl * zahl;
        i = i - 1;
    }
    return neue_zahl;
}

/*
 * Returns the factorial n! of a natural number.
 * Note: 0! = 1, and the result overflows for n > 20.
 */
unsigned long long fakultaet(unsigned int natuerliche_zahl) {
    unsigned long long neue_zahl = 1;
    unsigned int i = natuerliche_zahl;
    while(i > 0) {
        neue_zahl = neue_zahl * i;
        i = i - 1;
    }
    return neue_zahl;
}

// Returns the absolute value |zahl| (same as std::abs).
int betrag(int zahl) {
    int neue_zahl;
    if(zahl < 0) {
        neue_zahl = zahl * (-1);
    } else {
        neue_zahl = zahl;
    }
    return neue_zahl;
}

int main() {
    std::cout << quadrat(4) << " " << verdopple_nachfolger(4) << " " << kubik(3) << " "
              << fakultaet(5) << " " << betrag(-7) << " " << std::abs(-7) << std::endl;
}
