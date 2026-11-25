#include <format>
#include <iostream>
#include <map>
#include <string>
#include <vector>

std::string trim(const std::string& s) {
    std::size_t anfang = s.find_first_not_of(' ');
    if(anfang == std::string::npos) {
        return "";
    }
    return s.substr(anfang, s.find_last_not_of(' ') - anfang + 1);
}

int main() {
    std::vector<std::string> alice = {"Bananen ", "Brot", "Schokolade ", "Rotwein "};
    std::vector<std::string> bob = {"Bier", "Bier", "Chips "};
    std::vector<std::string> eve = {"Brot", "Schokolade ", "Chips ", "Bier", "Wasser "};

    std::vector<std::string> alles = alice;
    alles.insert(alles.end(), bob.begin(), bob.end());
    alles.insert(alles.end(), eve.begin(), eve.end());

    std::map<std::string, int> einkauf;
    for(const auto& artikel : alles) {
        einkauf[trim(artikel)]++;
    }

    std::cout << std::format("{:<12}{:>7}", "Artikel", "Anzahl") << std::endl;
    for(const auto& [artikel, anzahl] : einkauf) {
        std::cout << std::format("{:<12}{:>7}", artikel, anzahl) << std::endl;
    }
}
