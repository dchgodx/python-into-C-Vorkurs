#include <cmath>
#include <iomanip>
#include <iostream>
#include <numbers>

double leibniz(long long n) {
    double summe = 0.0;
    double vorzeichen = 1.0;
    for(long long k = 0; k < n; k++) {
        summe += vorzeichen / (2.0 * k + 1.0);
        vorzeichen = -vorzeichen;
    }
    return 4.0 * summe;
}

// pi = 3 + 4/(2*3*4) - 4/(4*5*6) + 4/(6*7*8) - ...
double nilakantha(long long n) {
    double pi = 3.0;
    double vorzeichen = 1.0;
    for(long long k = 1; k <= n; k++) {
        double a = 2.0 * k;
        pi += vorzeichen * 4.0 / (a * (a + 1) * (a + 2));
        vorzeichen = -vorzeichen;
    }
    return pi;
}

int main() {
    long long n;
    std::cout << "Anzahl Brueche: ";
    std::cin >> n;
    std::cout << std::fixed << std::setprecision(12);

    if(n == -1) {
        std::cout << "pi = 3.0 (Physiker-Modus: Kuehe sind kugelfoermig und reibungsfrei.)" << std::endl;
        return 0;
    }
    if(n <= 0) {
        std::cout << "Nur positive Iterationszahlen erlaubt!" << std::endl;
        return 1;
    }

    double pi = leibniz(n);
    std::cout << "\nLeibniz:    " << pi << "  Fehler: " << std::abs(pi - std::numbers::pi) << std::endl;
    double pi2 = nilakantha(n);
    std::cout << "Nilakantha: " << pi2 << "  Fehler: " << std::abs(pi2 - std::numbers::pi) << std::endl;
    std::cout << "std::numbers::pi = " << std::numbers::pi << std::endl;
}
