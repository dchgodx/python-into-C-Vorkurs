#include <iostream>

int main() {
    int summe = 0;
    int anzahl = 0;
    int x = 0;

    std::cin >> x;
    while(x != 0) {
        summe = summe + x;
        anzahl = anzahl + 1;
        std::cin >> x;
    }

    if(anzahl > 0) {
        std::cout << "Summe: " << summe << std::endl;
        std::cout << "Durchschnitt: " << static_cast<double>(summe) / anzahl << std::endl;
    } else {
        std::cout << "Keine Zahlen" << std::endl;
    }
}
