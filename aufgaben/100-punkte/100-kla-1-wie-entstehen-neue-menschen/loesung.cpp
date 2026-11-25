#include <iostream>
#include <string>

class Mensch {
public:
    Mensch(std::string name, std::string geburtsdatum, std::string geschlecht)
        : name_(name), geburtsdatum_(geburtsdatum), geschlecht_(geschlecht) {}

    void vorstellen() const {
        std::cout << "Guten Tag, ich heiße " << name_ << ", bin am " << geburtsdatum_
                  << " geboren und mein Geschlecht ist " << geschlecht_ << "." << std::endl;
    }

    friend std::ostream& operator<<(std::ostream& out, const Mensch& m);

private:
    std::string name_;
    std::string geburtsdatum_;
    std::string geschlecht_;
};

std::ostream& operator<<(std::ostream& out, const Mensch& m) {
    out << "Name: " << m.name_ << "\n"
        << "Geburtsdatum: " << m.geburtsdatum_ << "\n"
        << "Geschlecht: " << m.geschlecht_;
    return out;
}

int main() {
    Mensch ferris("Ferris", "15.05.2015", "Krabbe");
    ferris.vorstellen();

    Mensch chell("Chell", "unbekannt", "weiblich");
    std::cout << chell << std::endl;
}
