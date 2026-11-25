#include <iostream>
#include <string>

std::string fakt = "Portal ist ein super Spiel";

void coole_funktion() {
    std::cout << fakt << std::endl;  // global
}

void doofe_funktion() {
    std::string fakt = "Portal ist ein bloedes Spiel!!!";  // verdeckt (shadowing) die globale
    std::cout << fakt << std::endl;
    std::cout << ::fakt << std::endl;  // explizit global
}

void komische_funktion() {
    std::cout << fakt << std::endl;  // global
    {
        std::string fakt = "Portal 2 ist noch besser";  // Blockscope
        std::cout << fakt << std::endl;
    }
    std::cout << fakt << std::endl;  // wieder global
}

void witzige_funktion() {
    std::string fakt2 = "Portal 3 wann?";  // lokal, verschwindet am Funktionsende
    (void)fakt2;
}

// void verdaechtige_funktion() {
//     std::cout << fakt2 << std::endl;
// }
// -> Compilerfehler: 'fakt2' was not declared in this scope.
//    C++ loest Namen zur Kompilierzeit auf; Python erst beim Ausfuehren.

int main() {
    doofe_funktion();      // Portal ist ein bloedes Spiel!!! / Portal ist ein super Spiel
    coole_funktion();      // Portal ist ein super Spiel
    komische_funktion();   // super / Portal 2 ist noch besser / super
    witzige_funktion();    // keine Ausgabe
    for(int i = 0; i < 2; i++) {
        std::string fakt = std::to_string(i);  // 0, 1
        std::cout << fakt << std::endl;
    }
    std::cout << fakt << std::endl;  // Portal ist ein super Spiel
}
