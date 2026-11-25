#include <cassert>
#include <iostream>
#include <vector>

void bubblesort(std::vector<int>& folge) {
    // TODO
}

int main() {
    std::vector<int> v = {5, 1, 4, 2, 8};
    bubblesort(v);
    assert((v == std::vector<int>{1, 2, 4, 5, 8}));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
