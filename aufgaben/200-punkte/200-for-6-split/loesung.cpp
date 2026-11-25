#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

std::pair<std::vector<int>, std::vector<int>> split_list(const std::vector<int>& liste, int n) {
    if(n <= 0) {
        return {{}, liste};
    }
    if(static_cast<std::size_t>(n) >= liste.size()) {
        return {liste, {}};
    }
    std::vector<int> vorne(liste.begin(), liste.begin() + n);
    std::vector<int> hinten(liste.begin() + n, liste.end());
    return {vorne, hinten};
}

int main() {
    auto [a, b] = split_list({1, 2, 3, 4, 5, 6}, 3);
    assert((a == std::vector<int>{1, 2, 3}) && (b == std::vector<int>{4, 5, 6}));
    auto [c, d] = split_list({1, 2, 3}, -1);
    assert(c.empty() && (d == std::vector<int>{1, 2, 3}));
    auto [e, f] = split_list({1, 2, 3}, 10);
    assert((e == std::vector<int>{1, 2, 3}) && f.empty());
    std::cout << "Alle Tests bestanden!" << std::endl;
}
