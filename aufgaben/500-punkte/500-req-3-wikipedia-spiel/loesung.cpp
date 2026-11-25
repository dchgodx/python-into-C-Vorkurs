#include <cassert>
#include <iostream>
#include <map>
#include <queue>
#include <string>
#include <vector>

const std::map<std::string, std::vector<std::string>> links = {
    {"Frühstücksfleisch", {"Konserve", "Monty Python", "Spam (E-Mail)"}},
    {"Konserve", {"Lebensmittel", "Napoleon Bonaparte"}},
    {"Monty Python", {"Python (Programmiersprache)", "Komik", "Großbritannien"}},
    {"Spam (E-Mail)", {"E-Mail", "Internet"}},
    {"Python (Programmiersprache)", {"Programmiersprache", "Guido van Rossum"}},
    {"Programmiersprache", {"C++", "Java", "Compiler"}},
    {"Compiler", {"C++", "Maschinensprache"}},
    {"Internet", {"Computer", "E-Mail"}},
    {"Computer", {"Programmiersprache", "Hardware"}},
    {"Napoleon Bonaparte", {"Frankreich"}},
    {"Großbritannien", {"London"}},
};

// Breitensuche: kuerzester Weg (Liste der Artikel) von start nach ziel, leer wenn unerreichbar.
std::vector<std::string> kuerzester_weg(const std::string& start, const std::string& ziel) {
    std::map<std::string, std::string> vorgaenger;
    std::queue<std::string> warteschlange;
    warteschlange.push(start);
    vorgaenger[start] = "";
    while(!warteschlange.empty()) {
        std::string artikel = warteschlange.front();
        warteschlange.pop();
        if(artikel == ziel) {
            std::vector<std::string> weg;
            for(std::string a = ziel; !a.empty(); a = vorgaenger[a]) {
                weg.insert(weg.begin(), a);
            }
            return weg;
        }
        auto it = links.find(artikel);
        if(it == links.end()) {
            continue;
        }
        for(const auto& nachbar : it->second) {
            if(!vorgaenger.contains(nachbar)) {
                vorgaenger[nachbar] = artikel;
                warteschlange.push(nachbar);
            }
        }
    }
    return {};
}

int main() {
    const std::string start = "Frühstücksfleisch";
    const std::string ziel = "C++";
    std::vector<std::string> optimal = kuerzester_weg(start, ziel);
    assert(optimal.size() == 5);

    std::vector<std::string> verlauf = {start};
    int klicks = 0;
    while(verlauf.back() != ziel) {
        const std::string& aktuell = verlauf.back();
        std::cout << "\n== " << aktuell << " ==" << std::endl;
        auto it = links.find(aktuell);
        std::vector<std::string> optionen;
        if(it != links.end()) {
            optionen = it->second;
        }
        for(std::size_t i = 0; i < optionen.size(); i++) {
            std::cout << "  [" << i << "] " << optionen[i] << std::endl;
        }
        if(verlauf.size() > 1) {
            std::cout << "  [z] zurueck" << std::endl;
        }
        std::string eingabe;
        if(!(std::cin >> eingabe)) {
            return 0;
        }
        if(eingabe == "z" && verlauf.size() > 1) {
            verlauf.pop_back();
            klicks++;
            continue;
        }
        try {
            std::size_t wahl = std::stoul(eingabe);
            verlauf.push_back(optionen.at(wahl));
            klicks++;
        } catch(const std::exception&) {
            std::cout << "Ungueltige Wahl." << std::endl;
        }
    }
    std::cout << "\nGeschafft in " << klicks << " Klicks! Optimal waeren " << optimal.size() - 1 << ":";
    for(const auto& a : optimal) {
        std::cout << " -> " << a;
    }
    std::cout << std::endl;
}
