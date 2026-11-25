#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

const std::vector<std::string> muster = {
    "#######..#.#.#######",
    "#.....#.##...#.....#",
    "#.###.#..#.#.#.###.#",
    "#.###.#.#.##.#.###.#",
    "#.###.#..##..#.###.#",
    "#.....#.#..#.#.....#",
    "#######.#.#.#.######",
    "........##.#........",
    "#.#.###..#.##.#.#.#.",
    ".##..#.##.#..##.#.##",
    "##.#.#..#.##.#..##.#",
    "........#.#.##.#.#..",
    "#######..##.#.#.##.#",
    "#.....#.#.#..##.#..#",
    "#.###.#..#.#.#.##.#.",
    "#.###.#.##.#.##.#..#",
    "#.###.#.#..##.#.#.##",
    "#.....#..#.#.#..#..#",
    "#######.#.##..#.##.#"
};

std::vector<std::string> lies_muster(const std::string& dateiname) {
    std::ifstream datei(dateiname);
    if(!datei) {
        throw std::runtime_error("Kann Datei nicht oeffnen: " + dateiname);
    }
    std::vector<std::string> bild;
    std::string zeile;
    while(std::getline(datei, zeile)) {
        if(!zeile.empty()) {
            bild.push_back(zeile);
        }
    }
    return bild;
}

void schreibe_pbm(const std::vector<std::string>& bild, const std::string& dateiname, int skalierung) {
    std::ofstream datei(dateiname);
    if(!datei) {
        throw std::runtime_error("Kann Datei nicht schreiben: " + dateiname);
    }
    std::size_t breite = bild.front().size() * static_cast<std::size_t>(skalierung);
    std::size_t hoehe = bild.size() * static_cast<std::size_t>(skalierung);
    datei << "P1\n" << breite << " " << hoehe << "\n";
    for(const auto& zeile : bild) {
        for(int wy = 0; wy < skalierung; wy++) {
            for(const auto& c : zeile) {
                for(int wx = 0; wx < skalierung; wx++) {
                    datei << (c == '#' ? "1 " : "0 ");
                }
            }
            datei << "\n";
        }
    }
}

int main(int argc, char* argv[]) {
    std::string ausgabe = "qr-code.pbm";
    std::vector<std::string> bild = muster;
    try {
        if(argc >= 2) {
            ausgabe = argv[1];
        }
        if(argc >= 3) {
            bild = lies_muster(argv[2]);
        }
        schreibe_pbm(bild, ausgabe, 10);
        std::cout << "Gespeichert: " << ausgabe << std::endl;
    } catch(const std::exception& e) {
        std::cerr << "Fehler: " << e.what() << std::endl;
        return 1;
    }
}
