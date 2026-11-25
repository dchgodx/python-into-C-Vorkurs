#include <iostream>
#include <map>
#include <stdexcept>
#include <string>
#include <variant>

using Wert = std::variant<int, double, bool, std::string>;

Wert wandle_um(const std::string& text, const std::string& typ) {
    if(typ == "int") {
        return std::stoi(text);
    } else if(typ == "double") {
        return std::stod(text);
    } else if(typ == "bool") {
        return text == "true" || text == "1";
    } else if(typ == "string") {
        return text;
    }
    throw std::invalid_argument("Unbekannter Typ: " + typ);
}

void drucke(const Wert& w) {
    std::visit([](const auto& x) { std::cout << x; }, w);
}

Wert frage_wert(const std::string& frage) {
    while(true) {
        std::string text, typ;
        std::cout << frage << " (Wert und Typ): " << std::endl;
        if(!(std::getline(std::cin, text) && std::getline(std::cin, typ))) {
            throw std::runtime_error("Eingabe beendet");
        }
        try {
            return wandle_um(text, typ);
        } catch(const std::exception& e) {
            std::cout << "Fehler: '" << text << "' passt nicht zu " << typ << std::endl;
        }
    }
}

int main() {
    std::map<Wert, Wert> meine_map;
    Wert schluessel = frage_wert("Gib einen Schluessel an");
    Wert wert = frage_wert("Gib einen Wert an");
    meine_map[schluessel] = wert;
    meine_map[frage_wert("Noch ein Schluessel")] = true;

    for(const auto& [k, v] : meine_map) {
        drucke(k);
        std::cout << " => ";
        drucke(v);
        std::cout << "   (Schluessel-Typindex " << k.index() << ")" << std::endl;
    }
}
