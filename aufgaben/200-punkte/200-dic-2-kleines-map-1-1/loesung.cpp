#include <cassert>
#include <iostream>
#include <map>
#include <random>

int main() {
    std::map<int, std::map<int, int>> einmaleins;
    for(int reihe = 1; reihe <= 10; reihe++) {
        for(int faktor = 1; faktor <= 10; faktor++) {
            einmaleins[reihe][faktor] = reihe * faktor;
        }
    }
    assert(einmaleins.at(7).at(8) == 56);
    assert(einmaleins.size() == 10);

    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<int> eins_bis_zehn(1, 10);
    int a = eins_bis_zehn(gen);
    int b = eins_bis_zehn(gen);
    std::cout << a << " * " << b << " = ? ";
    int antwort = 0;
    std::cin >> antwort;
    if(antwort == einmaleins.at(a).at(b)) {
        std::cout << "Mathecrack" << std::endl;
    } else {
        std::cout << "Grundschuldropout (richtig: " << einmaleins.at(a).at(b) << ")" << std::endl;
    }
}
