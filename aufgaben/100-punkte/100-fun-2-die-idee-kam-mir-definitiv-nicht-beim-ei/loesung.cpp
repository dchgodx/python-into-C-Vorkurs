#include <cctype>
#include <iomanip>
#include <iostream>
#include <optional>
#include <poll.h>
#include <stdexcept>
#include <string>

std::optional<std::string> normalisiere(const std::string& eingabe) {
    std::string klein = eingabe;
    for(char& c : klein) {
        c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    if(klein == "glas") {
        return "Glas";
    } else if(klein == "plastik") {
        return "Plastik";
    } else if(klein == "dose") {
        return "Dose";
    }
    return std::nullopt;
}

int addiere_pfand(int betrag_cent, const std::string& art) {
    if(art == "Glas") {
        return betrag_cent + 10;
    } else if(art == "Plastik") {
        return betrag_cent + 15;
    } else if(art == "Dose") {
        return betrag_cent + 25;
    }
    throw std::invalid_argument("Unbekannte Pfandart: " + art);
}

void drucke_bon(int betrag_cent) {
    std::cout << "+-------------------------+" << std::endl;
    std::cout << "|  Pfandbon: " << betrag_cent / 100 << ","
              << std::setw(2) << std::setfill('0') << betrag_cent % 100
              << " EUR     |" << std::endl;
    std::cout << "|  Danke fuers Recyceln!  |" << std::endl;
    std::cout << "+-------------------------+" << std::endl;
}

// Wartet max. timeout_ms auf eine Eingabezeile. false = Zeit abgelaufen oder Eingabeende.
bool lies_zeile_mit_timeout(std::string& zeile, int timeout_ms) {
    pollfd fd{0, POLLIN, 0};
    if(poll(&fd, 1, timeout_ms) <= 0) {
        return false;
    }
    return static_cast<bool>(std::getline(std::cin, zeile));
}

int main() {
    int betrag_cent = 0;
    std::string zeile;
    while(true) {
        std::cout << "Flasche einwerfen (oder exit): " << std::endl;
        if(!lies_zeile_mit_timeout(zeile, 5000)) {
            std::cout << "Zeit abgelaufen!" << std::endl;
            break;
        }
        if(zeile == "exit") {
            break;
        }
        auto art = normalisiere(zeile);
        if(!art.has_value()) {
            std::cout << "Das ist kein Pfand, das ist " << zeile << "!" << std::endl;
            continue;
        }
        betrag_cent = addiere_pfand(betrag_cent, *art);
        std::cout << *art << " angenommen." << std::endl;
    }
    drucke_bon(betrag_cent);
}
