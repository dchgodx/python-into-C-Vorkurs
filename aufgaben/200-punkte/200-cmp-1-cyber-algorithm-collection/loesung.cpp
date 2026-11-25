#include <cassert>
#include <format>
#include <iostream>
#include <map>
#include <ranges>
#include <string>
#include <vector>

template <typename R>
auto als_vector(R&& bereich) {
    std::vector<std::ranges::range_value_t<R>> ergebnis;
    for(auto&& x : bereich) {
        ergebnis.push_back(x);
    }
    return ergebnis;
}

int main() {
    // 1
    auto eins = als_vector(std::views::iota(0, 18));
    // 2
    auto zwei = als_vector(std::views::iota(0, 18) | std::views::transform([](int x) { return x * x; }));
    // 3
    auto drei = als_vector(std::views::iota(1, 34) | std::views::filter([](int x) { return x % 3 == 0; }));
    // 4
    std::vector<std::string> woerter = {"cool", "toll", "nice", "klasse"};
    auto vier = als_vector(woerter | std::views::transform([](const std::string& w) { return "cyber-" + w; }));
    // 5
    std::map<int, int> fuenf;
    for(int x : std::views::iota(21, 33)) {
        fuenf[x] = x * x * x;
    }
    // 6
    std::vector<std::vector<int>> sechs(5, std::vector<int>(5, 0));
    // 7
    std::map<int, std::string> sieben;
    for(int x : std::views::iota(7, 22)) {
        sieben[x] = std::format("{:#x}", x);
    }
    // Bonus
    std::vector<std::vector<int>> bonus(4, std::vector<int>(4));
    for(int z = 0; z < 4; z++) {
        for(int s = 0; s < 4; s++) {
            bonus[z][s] = z * 4 + s + 1;
        }
    }

    assert(eins.size() == 18 && zwei.back() == 289 && drei.size() == 11);
    assert(vier[0] == "cyber-cool" && fuenf.at(32) == 32768 && sechs[4][4] == 0);
    assert(sieben.at(21) == "0x15" && bonus[3][3] == 16);
    for(const auto& w : vier) { std::cout << w << ' '; }
    std::cout << std::endl;
    std::cout << "Alle Tests bestanden!" << std::endl;
}
