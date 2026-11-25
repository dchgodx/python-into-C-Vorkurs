#include <cassert>
#include <iostream>
#include <vector>

std::size_t laenge_list(const std::vector<int>& liste) {
    // TODO
    return 0;
}

int main() {
    assert(laenge_list({1, 0, 9, 4, 8}) == 5);
    assert(laenge_list({}) == 0);
    std::cout << "Alle Tests bestanden!" << std::endl;
}
