#include <algorithm>
#include <cctype>
#include <iostream>
#include <map>
#include <string>
#include <utility>
#include <vector>

std::string normalisiere(const std::string& roh) {
    std::size_t a = roh.find_first_not_of(" \t");
    if(a == std::string::npos) {
        return "";
    }
    std::string name = roh.substr(a, roh.find_last_not_of(" \t") - a + 1);
    for(char& c : name) {
        c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    name[0] = static_cast<char>(std::toupper(static_cast<unsigned char>(name[0])));
    return name;
}

void zeige(const std::map<std::string, int>& stimmen) {
    std::vector<std::pair<std::string, int>> rangliste(stimmen.begin(), stimmen.end());
    std::sort(rangliste.begin(), rangliste.end(), [](const auto& a, const auto& b) {
        if(a.second != b.second) {
            return a.second > b.second;
        }
        return a.first < b.first;
    });
    for(const auto& [name, anzahl] : rangliste) {
        std::cout << name << std::string(8 - std::min<std::size_t>(name.size(), 7), ' ');
        for(int i = 0; i < anzahl; i++) {
            std::cout << "██";
        }
        std::cout << " " << anzahl << std::endl;
    }
    std::cout << "--------" << std::endl;
}

int main() {
    std::map<std::string, int> stimmen;
    std::string zeile;
    while(std::getline(std::cin, zeile)) {
        std::string name = normalisiere(zeile);
        if(name.empty()) {
            continue;
        }
        stimmen[name]++;
        zeige(stimmen);
    }
}
