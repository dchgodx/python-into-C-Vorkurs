#include <cassert>
#include <chrono>
#include <iostream>
#include <sstream>
#include <string>
#include <thread>
#include <vector>

struct Ereignis {
    int beat;
    std::string text;
    bool zeilenende;
};

struct Lied {
    double bpm = 0;
    double gap_ms = 0;
    std::vector<Ereignis> ereignisse;
};

const std::string beispiel = R"(#TITLE:Hallo C++
#ARTIST:Vorkurs Band
#BPM:240
#GAP:500
#RELATIVE:no
: 0 2 5 Hal
: 2 2 5 lo
: 4 4 7  C
: 8 4 7 ++
- 14
: 16 2 5 du
* 18 4 9  bist
: 22 4 7  so
F 26 6 0  schnell!
- 34
E)";

Lied parse(std::istream& eingabe) {
    Lied lied;
    std::string zeile;
    while(std::getline(eingabe, zeile)) {
        if(zeile.empty() || zeile == "E") {
            continue;
        }
        if(zeile[0] == '#') {
            std::size_t doppelpunkt = zeile.find(':');
            std::string schluessel = zeile.substr(1, doppelpunkt - 1);
            std::string wert = zeile.substr(doppelpunkt + 1);
            if(schluessel == "BPM") {
                lied.bpm = std::stod(wert);
            } else if(schluessel == "GAP") {
                lied.gap_ms = std::stod(wert);
            }
            continue;
        }
        std::istringstream stream(zeile);
        std::string typ;
        int beat;
        stream >> typ >> beat;
        if(typ == "-") {
            lied.ereignisse.push_back({beat, "", true});
            continue;
        }
        int laenge, tonhoehe;
        stream >> laenge >> tonhoehe;
        std::string text;
        std::getline(stream, text);
        if(!text.empty() && text[0] == ' ') {
            text.erase(0, 1);  // nur das Trennzeichen entfernen
        }
        lied.ereignisse.push_back({beat, text, false});
    }
    return lied;
}

void abspielen(const Lied& lied, double tempo) {
    using namespace std::chrono;
    const auto start = steady_clock::now();
    for(const auto& e : lied.ereignisse) {
        double sekunden = (lied.gap_ms / 1000.0 + e.beat * 60.0 / (lied.bpm * 4)) / tempo;
        std::this_thread::sleep_until(start + duration_cast<steady_clock::duration>(duration<double>(sekunden)));
        if(e.zeilenende) {
            std::cout << std::endl;
        } else {
            std::cout << e.text << std::flush;
        }
    }
}

int main() {
    std::istringstream datei(beispiel);  // echte Datei: std::ifstream datei("lied.txt");
    Lied lied = parse(datei);
    assert(lied.bpm == 240 && lied.gap_ms == 500);
    assert(lied.ereignisse.size() == 10);
    assert(lied.ereignisse[2].text == " C");
    abspielen(lied, 10.0);
}
