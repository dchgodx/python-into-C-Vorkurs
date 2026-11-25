#include <iostream>
#include <string>

int main() {
    int n;
    std::string name;
    std::cout << "Gib einen Integer ein: ";
    std::cin >> n;
    std::cout << "Gib einen Namen ein: ";
    std::cin >> name;

    if(n == 2) {
        std::cout << "Juhu" << std::endl;
    } else if(n < 2) {
        std::cout << "Yeah" << std::endl;   // Semikolon ergänzt
    } else if(n > 10 || name == "Felix") {  // Vergleichswert aus dem Diagramm
        std::cout << "Jippi" << std::endl;
    } else {
        std::cout << "Hmm..." << std::endl; // leerer Zweig gefüllt
    }
}
