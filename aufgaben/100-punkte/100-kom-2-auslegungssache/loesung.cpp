#include <iostream>
#include <random>
#include <string>

// Returns the sum of both summands.
int addiere(int summand_1, int summand_2) {
    return summand_1 + summand_2;
}

int main() {
    std::string begruessung = "Hallo, schoen dass du da bist!";
    std::string verabschiedung = "Tschuess, bis bald!";
    std::cout << begruessung << std::endl << verabschiedung << std::endl;

    int start = 3;
    int ende_exklusiv = 8;
    // Prints the numbers from start to ende_exklusiv - 1
    for(int zahl = start; zahl < ende_exklusiv; zahl++) {
        std::cout << zahl << std::endl;
    }

    int summe = addiere(6, 7);
    std::cout << "6 + 7 = " << summe << std::endl;

    int eingabe_zahl;
    std::cout << "Bitte eine ganze Zahl eingeben:" << std::endl;
    std::cin >> eingabe_zahl;
    std::cout << "Das Vierfache ist: " << eingabe_zahl * 4 << std::endl;

    std::mt19937 zufallsgenerator(std::random_device{}());
    std::uniform_int_distribution<int> eins_bis_zehn(1, 10);
    int wuerfelwurf = eins_bis_zehn(zufallsgenerator);
    bool ist_hoher_wurf = wuerfelwurf > 5;  // the old code set it to true in both branches
    std::cout << "Gewuerfelt: " << wuerfelwurf
              << (ist_hoher_wurf ? " (hoch)" : " (niedrig)") << std::endl;
}
