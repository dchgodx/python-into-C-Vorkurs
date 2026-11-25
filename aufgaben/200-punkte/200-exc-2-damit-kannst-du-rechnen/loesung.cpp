#include <csignal>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

class UnbekannterOperator : public std::runtime_error {
public:
    explicit UnbekannterOperator(char op)
        : std::runtime_error(std::string("Unbekannter Operator: ") + op) {}
};

double rechne(double a, char op, double b) {
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if(b == 0.0) {
                throw std::domain_error("Division durch Null");
            }
            return a / b;
    }
    throw UnbekannterOperator(op);
}

extern "C" void ignoriere_strg_c(int) {
    // Bonus: absichtlich leer -> STRG+C wird ignoriert
}

int main() {
    std::signal(SIGINT, ignoriere_strg_c);
    std::string zeile;
    while(std::getline(std::cin, zeile)) {
        std::istringstream stream(zeile);
        double a, b;
        char op;
        if(!(stream >> a >> op >> b)) {
            std::cout << "Ungueltige Eingabe" << std::endl;
            continue;
        }
        try {
            std::cout << rechne(a, op, b) << std::endl;
        } catch(const UnbekannterOperator& e) {
            std::cout << e.what() << std::endl;
        } catch(const std::domain_error& e) {
            std::cout << e.what() << " - Programm beendet." << std::endl;
            break;
        }
    }
}
