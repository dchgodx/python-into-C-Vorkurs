#include <iostream>
#include <string>

class Mensch {
public:
    Mensch(std::string name, std::string geburtsdatum, std::string lieblingssprache)
        : name_(name), geburtsdatum_(geburtsdatum), lieblingssprache_(lieblingssprache) {}

    void vorstellen() const {
        std::cout << "Guten Tag, ich heiße " << name_ << ", bin am " << geburtsdatum_
                  << " geboren und meine Lieblingssprache ist " << lieblingssprache_ << "." << std::endl;
    }

    friend std::ostream& operator<<(std::ostream& out, const Mensch& m);

private:
    std::string name_;
    std::string geburtsdatum_;
    std::string lieblingssprache_;
};

std::ostream& operator<<(std::ostream& out, const Mensch& m) {
    out << "Name: " << m.name_ << "\n"
        << "Geburtsdatum: " << m.geburtsdatum_ << "\n"
        << "Lieblingssprache: " << m.lieblingssprache_;
    return out;
}

int main() {
    Mensch ferris("Ferris", "15.05.2015", "Rust");
    ferris.vorstellen();

    Mensch chell("Chell", "unbekannt", "C++");
    std::cout << chell << std::endl;
}
