#include <iostream>
#include <string>
#include <vector>

int main() {
    // 1.
    for(int index = 0; index < 5; index++) {
        std::cout << index << std::endl;
    }

    // 2.
    std::vector<std::string> liste = {"Hallo", "ich", "bin", "im", "Programm", "gefangen"};
    for(const auto& wort : liste) {
        std::cout << wort << std::endl;
    }

    // 3.
    int wert = 1;
    while(wert != 2048) {
        wert = wert * 2;
    }
    std::cout << "3) " << wert << std::endl;

    // 4. (do-while waere hier auch passend)
    std::string zeile;
    while(std::getline(std::cin, zeile) && zeile != "exit") {
        std::cout << "4) gelesen: " << zeile << std::endl;
    }

    // 5.
    int zahl = 0;
    while(std::cin >> zahl) {
        if(zahl < 10) {
            break;
        }
        std::cout << "5) " << zahl << " ist >= 10" << std::endl;
    }

    // 6.
    int a = 0;
    long long b = 1;
    while(a <= 10 || b <= 40) {
        a = a + 2;
        b = b * 6;
    }
    std::cout << "6) a = " << a << ", b = " << b << std::endl;
}
