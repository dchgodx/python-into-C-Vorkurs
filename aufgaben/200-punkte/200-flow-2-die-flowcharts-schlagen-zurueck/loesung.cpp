#include <iostream>
#include <map>
#include <random>
#include <string>
#include <vector>

int main() {
    const std::map<std::string, std::string> schlaegt = {
        {"schere", "papier"}, {"papier", "stein"}, {"stein", "schere"}
    };
    const std::vector<std::string> optionen = {"schere", "stein", "papier"};
    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<std::size_t> zufall(0, optionen.size() - 1);

    int punkte_spieler = 0;
    int punkte_computer = 0;
    std::string wahl;

    while(std::cout << "Schere, Stein oder Papier? " && std::cin >> wahl && wahl != "exit") {
        if(!schlaegt.contains(wahl)) {
            std::cout << "Ungueltige Eingabe!" << std::endl;
            continue;
        }
        std::string computer = optionen[zufall(gen)];
        std::cout << "Computer: " << computer << std::endl;
        if(wahl == computer) {
            std::cout << "Unentschieden" << std::endl;
        } else if(schlaegt.at(wahl) == computer) {
            std::cout << "Gewonnen!" << std::endl;
            punkte_spieler++;
        } else {
            std::cout << "Verloren!" << std::endl;
            punkte_computer++;
        }
    }
    std::cout << "\nSpieler " << punkte_spieler << " : " << punkte_computer << " Computer" << std::endl;
}
