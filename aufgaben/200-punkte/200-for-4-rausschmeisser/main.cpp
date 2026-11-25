#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::vector<int> remove_element(const std::vector<int>& liste, int element) {
    // TODO
    return liste;
}

int main() {
    assert((remove_element({2, 4, 4, 6, 7}, 4) == std::vector<int>{2, 6, 7}));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
