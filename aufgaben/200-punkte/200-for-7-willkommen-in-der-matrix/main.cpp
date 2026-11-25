#include <cassert>
#include <iostream>
#include <stdexcept>
#include <vector>

using Matrix = std::vector<std::vector<double>>;

Matrix mal(const Matrix& a, const Matrix& b) {
    // TODO
    return {};
}

int main() {
    Matrix a = {{1, 2, 3}, {4, 5, 6}};
    Matrix b = {{7, 8}, {9, 10}, {11, 12}};
    assert((mal(a, b) == Matrix{{58, 64}, {139, 154}}));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
