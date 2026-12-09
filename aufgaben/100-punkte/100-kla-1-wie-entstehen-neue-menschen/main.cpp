#include <iostream>
#include <string>

class Mensch {
public:
    // TODO: Konstruktor, vorstellen()

private:
    std::string name_;
    std::string geburtsdatum_;
    std::string lieblingssprache_;
};

int main() {
    Mensch ferris("Ferris", "15.05.2015", "Rust");
    ferris.vorstellen();

    Mensch chell("Chell", "unbekannt", "C++");
    // Bonus: std::cout << chell << std::endl;
}
