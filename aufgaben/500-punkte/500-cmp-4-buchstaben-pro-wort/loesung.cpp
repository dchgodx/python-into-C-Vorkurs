#include <algorithm>
#include <cassert>
#include <cctype>
#include <iostream>
#include <map>
#include <ranges>
#include <string>
#include <vector>

std::map<char, int> buchstaben(const std::string& wort, bool ignoriere_gross) {
    std::map<char, int> h;
    for(const auto& c : wort) {
        char k = ignoriere_gross ? static_cast<char>(std::tolower(static_cast<unsigned char>(c))) : c;
        h[k]++;
    }
    return h;
}

int main() {
    std::vector<std::string> woerter = {"Ball", "Fall"};

    // 1
    std::map<std::string, std::map<char, int>> exakt;
    for(const auto& w : woerter) {
        exakt[w] = buchstaben(w, false);
    }
    assert(exakt.at("Ball").at('B') == 1 && exakt.at("Ball").at('l') == 2);

    // 2
    std::map<std::string, std::map<char, int>> pro_wort;
    for(const auto& w : woerter) {
        pro_wort[w] = buchstaben(w, true);
    }
    assert(pro_wort.at("Ball").at('l') == 2);

    // 3
    std::map<char, int> gesamt;
    for(const auto& [wort, haeufigkeit] : pro_wort) {
        for(const auto& [c, n] : haeufigkeit) {
            gesamt[c] += n;
        }
    }
    assert(gesamt.at('l') == 4 && gesamt.at('a') == 2 && gesamt.at('b') == 1);

    // 4
    auto it = std::ranges::max_element(gesamt, {}, &std::pair<const char, int>::second);
    std::cout << "Haeufigster Buchstabe: " << it->first << " (" << it->second << "x)" << std::endl;
}
