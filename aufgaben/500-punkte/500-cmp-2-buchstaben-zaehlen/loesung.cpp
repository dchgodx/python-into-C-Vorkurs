#include <algorithm>
#include <cassert>
#include <cctype>
#include <chrono>
#include <iostream>
#include <map>
#include <string>
#include <utility>
#include <vector>

std::string normalisiere(const std::string& text) {
    std::string nur_buchstaben;
    for(const auto& c : text) {
        auto u = static_cast<unsigned char>(c);
        if(std::isalpha(u)) {
            nur_buchstaben += static_cast<char>(std::tolower(u));
        }
    }
    return nur_buchstaben;
}

// Variante 1: fuer jedes Zeichen den ganzen Text zaehlen -> Theta(n^2)
std::map<char, int> zaehle_langsam(const std::string& t) {
    std::map<char, int> h;
    for(const auto& c : t) {
        h[c] = static_cast<int>(std::count(t.begin(), t.end(), c));
    }
    return h;
}

// Variante 2: ein Durchlauf -> Theta(n log k), k = Alphabetgroesse (also praktisch linear)
std::map<char, int> zaehle_schnell(const std::string& t) {
    std::map<char, int> h;
    for(const auto& c : t) {
        h[c]++;
    }
    return h;
}

int main() {
    const std::string text =
        "Lorem ipsum dolor sit amet, consectetur adipiscing elit, sed do eiusmod "
        "tempor incididunt ut labore et dolore magna aliqua. Ut enim ad minim veniam, "
        "quis nostrud exercitation ullamco laboris nisi ut aliquip ex ea commodo consequat.";
    const std::string t = normalisiere(text);
    assert(zaehle_langsam(t) == zaehle_schnell(t));

    auto h = zaehle_schnell(t);
    std::vector<std::pair<char, int>> sortiert(h.begin(), h.end());
    std::sort(sortiert.begin(), sortiert.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
    });
    for(std::size_t i = 0; i < 5; i++) {
        std::cout << sortiert[i].first << ": " << sortiert[i].second << std::endl;
    }

    std::string lang;
    for(int i = 0; i < 30; i++) {
        lang += t;
    }
    auto t0 = std::chrono::steady_clock::now();
    zaehle_langsam(lang);
    auto t1 = std::chrono::steady_clock::now();
    zaehle_schnell(lang);
    auto t2 = std::chrono::steady_clock::now();
    using us = std::chrono::microseconds;
    std::cout << "langsam: " << std::chrono::duration_cast<us>(t1 - t0).count() << " us, schnell: "
              << std::chrono::duration_cast<us>(t2 - t1).count() << " us" << std::endl;
}
