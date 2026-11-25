#include <cctype>
#include <iostream>
#include <string>

int main() {
    int woerter = 0;
    int ringe = 0;
    std::string w;

    while(std::cin >> w && w != "ENDE") {
        woerter = woerter + 1;

        std::string klein = w;
        for(char& c : klein) {
            c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
        }

        if(klein == "ring") {
            ringe = ringe + 1;
        }
    }

    std::cout << "Woerter: " << woerter << std::endl;
    std::cout << "Ringe: " << ringe << std::endl;
}
