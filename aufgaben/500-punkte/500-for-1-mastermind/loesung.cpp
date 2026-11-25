#include <algorithm>
#include <array>
#include <cassert>
#include <cctype>
#include <iostream>
#include <string>
#include <utility>

std::pair<int, int> bewerte(const std::string& geheim, const std::string& versuch) {
    int schwarz = 0;
    std::array<int, 10> rest_geheim{};
    std::array<int, 10> rest_versuch{};
    for(std::size_t i = 0; i < geheim.size(); i++) {
        if(geheim[i] == versuch[i]) {
            schwarz++;
        } else {
            rest_geheim[geheim[i] - '0']++;
            rest_versuch[versuch[i] - '0']++;
        }
    }
    int weiss = 0;
    for(std::size_t z = 0; z < 10; z++) {
        weiss += std::min(rest_geheim[z], rest_versuch[z]);
    }
    return {schwarz, weiss};
}

bool ist_gueltig(const std::string& s) {
    return s.size() == 4 && std::all_of(s.begin(), s.end(), [](char c) {
        return std::isdigit(static_cast<unsigned char>(c));
    });
}

int main() {
    assert(bewerte("1234", "1234") == std::make_pair(4, 0));
    assert(bewerte("1234", "4321") == std::make_pair(0, 4));
    assert(bewerte("1122", "2211") == std::make_pair(0, 4));
    assert(bewerte("1234", "1111") == std::make_pair(1, 0));
    assert(bewerte("1234", "1243") == std::make_pair(2, 2));

    const std::string geheim = "1243";
    std::string versuch;
    int versuche = 0;
    while(std::cout << "Dein Tipp: " && std::cin >> versuch) {
        if(!ist_gueltig(versuch)) {
            std::cout << "Bitte genau 4 Ziffern!" << std::endl;
            continue;
        }
        versuche++;
        auto [schwarz, weiss] = bewerte(geheim, versuch);
        std::cout << schwarz << " richtig platziert, " << weiss << " falsch platziert" << std::endl;
        if(schwarz == 4) {
            std::cout << "Geknackt nach " << versuche << " Versuchen!" << std::endl;
            break;
        }
    }
}
