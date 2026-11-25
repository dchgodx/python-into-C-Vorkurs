#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

std::pair<std::vector<int>, std::vector<int>> split_list(const std::vector<int>& liste, int n) {
    // TODO
    return {};
}

int main() {
    auto [vorne, hinten] = split_list({1, 2, 3, 4, 5, 6}, 3);
    assert((vorne == std::vector<int>{1, 2, 3}));
    assert((hinten == std::vector<int>{4, 5, 6}));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
