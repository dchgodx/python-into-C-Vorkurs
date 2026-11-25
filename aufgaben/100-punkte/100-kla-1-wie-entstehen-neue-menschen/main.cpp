#include <iostream>
#include <string>

class Mensch {
public:
    // TODO: Konstruktor, vorstellen()

private:
    std::string name_;
    std::string geburtsdatum_;
    std::string geschlecht_;
};

int main() {
    Mensch ferris("Ferris", "15.05.2015", "Krabbe");
    ferris.vorstellen();

    Mensch chell("Chell", "unbekannt", "weiblich");
    // Bonus: std::cout << chell << std::endl;
}
