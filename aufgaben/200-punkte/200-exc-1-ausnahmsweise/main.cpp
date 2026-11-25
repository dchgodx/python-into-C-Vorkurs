#include <iostream>
#include <stdexcept>
#include <string>

std::string lies_zeile() {
    std::string zeile;
    std::getline(std::cin, zeile);
    return zeile;
}

double dividiere_eingaben() {
    double zahl1 = std::stod(lies_zeile());
    double zahl2 = std::stod(lies_zeile());
    return zahl1 / zahl2;
}

int main() {
    std::cout << dividiere_eingaben() << std::endl;
}
