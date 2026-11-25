#include <cassert>
#include <iostream>
#include <vector>

std::vector<int> prim(int max = 100) {
    // TODO
    return {};
}

int main() {
    assert(prim().size() == 25);
    assert((prim(20) == std::vector<int>{2, 3, 5, 7, 11, 13, 17, 19}));
    assert(prim(1).empty());
    std::cout << "Alle Tests bestanden!" << std::endl;
}
