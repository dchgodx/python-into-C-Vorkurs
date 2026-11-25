#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> minsort(std::vector<int> folge) {
    std::vector<int> sortiert;
    // TODO
    return sortiert;
}

int main() {
    assert((minsort({3, 6, 2, 7, 4}) == std::vector<int>{2, 3, 4, 6, 7}));
    assert((minsort({}) == std::vector<int>{}));
    assert((minsort({5, 1, 5, 1}) == std::vector<int>{1, 1, 5, 5}));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
