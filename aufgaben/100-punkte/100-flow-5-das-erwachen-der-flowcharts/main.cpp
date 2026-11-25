#include <iostream>
#include <cassert>

int max3(int a, int b, int c) {
    // TODO: Diagramm umsetzen
    return 0;
}

int main() {
    assert(max3(1, 2, 3) == 3);
    assert(max3(3, 2, 1) == 3);
    assert(max3(2, 3, 1) == 3);
    assert(max3(-1, -1, -1) == -1);
    std::cout << "Alle Tests bestanden!" << std::endl;
}
