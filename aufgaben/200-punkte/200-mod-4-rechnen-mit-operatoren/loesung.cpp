#include <cmath>
#include <functional>
#include <iostream>
#include <map>
#include <sstream>
#include <string>

int main() {
    const std::map<std::string, std::function<double(double, double)>> arithmetik = {
        {"+", std::plus<>()},
        {"-", std::minus<>()},
        {"*", std::multiplies<>()},
        {"/", std::divides<>()},
        {"%", [](double a, double b) { return std::fmod(a, b); }},
        {"**", [](double a, double b) { return std::pow(a, b); }},
    };
    const std::map<std::string, std::function<bool(double, double)>> vergleiche = {
        {">", std::greater<>()},
        {"<", std::less<>()},
        {">=", std::greater_equal<>()},
        {"<=", std::less_equal<>()},
        {"==", std::equal_to<>()},
        {"!=", std::not_equal_to<>()},
    };

    std::string zeile;
    std::cout << std::boolalpha;
    while(std::getline(std::cin, zeile)) {
        std::istringstream stream(zeile);
        double a, b;
        std::string op;
        if(!(stream >> a >> op >> b)) {
            std::cout << "Ungueltige Eingabe" << std::endl;
            continue;
        }
        // Bedingungen nur zur Gueltigkeitspruefung:
        if(arithmetik.contains(op)) {
            std::cout << arithmetik.at(op)(a, b) << std::endl;
        } else if(vergleiche.contains(op)) {
            std::cout << vergleiche.at(op)(a, b) << std::endl;
        } else {
            std::cout << "Unbekannter Operator" << std::endl;
        }
    }
}
