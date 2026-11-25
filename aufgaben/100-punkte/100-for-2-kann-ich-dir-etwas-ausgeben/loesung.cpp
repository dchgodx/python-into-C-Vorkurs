#include <iostream>
#include <ranges>
#include <string>
#include <vector>

int main() {
    std::vector<char> v = {'C', 'Y', 'B', 'E', 'R'};
    std::string s = "CyBeR";

    // 1.
    for(const auto& c : v) {
        std::cout << c << ' ';
    }
    std::cout << std::endl;
    // 2.
    for(const auto& c : s) {
        std::cout << c << ' ';
    }
    std::cout << std::endl;
    // 3.
    for(int i = 0; i < 10; i++) {
        std::cout << i << ' ';
    }
    std::cout << std::endl;
    // 4.
    for(int i = 0; i > -10; i--) {
        std::cout << i << ' ';
    }
    std::cout << std::endl;
    // 5.
    for(int i = -1; i >= -10; i--) {
        std::cout << i << ' ';
    }
    std::cout << std::endl;
    // 6.
    for(std::size_t i = 0; i <= s.size(); i++) {
        std::cout << i << ' ';
    }
    std::cout << std::endl;
    // 7.
    for(int i = static_cast<int>(s.size()) - 1; i >= 0; i--) {
        std::cout << s[i] << ' ';
    }
    std::cout << std::endl;
    // Bonus: Reverse-Iteratoren
    for(auto it = s.rbegin(); it != s.rend(); ++it) {
        std::cout << *it << ' ';
    }
    std::cout << std::endl;
    // Bonus: C++20 Ranges
    for(const auto& c : s | std::views::reverse) {
        std::cout << c << ' ';
    }
    std::cout << std::endl;
}
