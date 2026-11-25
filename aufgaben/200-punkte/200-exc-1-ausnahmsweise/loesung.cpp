#include <iostream>
#include <stdexcept>
#include <string>

std::string lies_zeile() {
    std::string zeile;
    std::getline(std::cin, zeile);
    return zeile;
}

struct AmEnde {
    ~AmEnde() { std::cout << "Die Funktion ist beendet." << std::endl; }
};

double sichere_division(double a, double b) {
    if(b == 0.0) {
        throw std::domain_error("Division durch Null");
    }
    return a / b;
}

double dividiere_eingaben() {
    AmEnde wache;  // ersetzt "finally"
    try {
        double zahl1 = std::stod(lies_zeile());
        double zahl2 = std::stod(lies_zeile());
        return sichere_division(zahl1, zahl2);
    } catch(const std::invalid_argument&) {
        std::cout << "Das ist keine Zahl!" << std::endl;
    } catch(const std::domain_error&) {
        std::cout << "Du darfst nicht durch Null teilen!" << std::endl;
    }
    return 0.0;
}

int main() {
    double ergebnis = dividiere_eingaben();
    std::cout << "Ergebnis: " << ergebnis << std::endl;
}
