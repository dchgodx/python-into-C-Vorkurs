#include <cassert>
#include <iostream>
#include <stdexcept>
#include <vector>

int max_list(const std::vector<int>& liste) {
    // TODO
    return 0;
}

int main() {
    assert(max_list({4, 3, 8, 2}) == 8);
    assert(max_list({-5, -3}) == -3);
    assert(max_list({7}) == 7);
    std::cout << "Alle Tests bestanden!" << std::endl;
}
