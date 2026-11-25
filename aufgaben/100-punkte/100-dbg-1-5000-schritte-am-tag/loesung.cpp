#include <cassert>
#include <iostream>

// Aufgabe 2: func(n) = n + (n-1) + ... + 1 = n * (n + 1) / 2  (Gausssche Summenformel)
int func(int n) {
    if(n == 0) {
        return 0;
    }
    return n + func(n - 1);
}

// Aufgabe 3: Ohne Abbruchbedingung legt jeder Aufruf einen neuen Stack Frame an,
// bis der Stackspeicher erschoepft ist -> "Segmentation fault" (stack overflow).
// int func_ohne_abbruch(int n) {
//     std::cout << n << std::endl;
//     return n + func_ohne_abbruch(n - 1);
// }

int main() {
    assert(func(4) == 10);
    assert(func(100) == 5050);
    std::cout << "func(100) = " << func(100) << std::endl;
    // Aufgabe 1: Der Weg fuehrt start -> (i=15,13,11: london) -> i=9: Rom! -> noch_ein_stueck
    //            -> umweg -> bonn -> "du hast es geschafft!"
}
