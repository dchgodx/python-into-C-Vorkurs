#include <array>
#include <cassert>
#include <iostream>
#include <string>
#include <utility>

std::pair<int, int> bewerte(const std::string& geheim, const std::string& versuch) {
    // TODO
    return {0, 0};
}

int main() {
    assert(bewerte("1234", "1234") == std::make_pair(4, 0));
    assert(bewerte("1234", "4321") == std::make_pair(0, 4));
    assert(bewerte("1122", "2211") == std::make_pair(0, 4));
    assert(bewerte("1234", "1111") == std::make_pair(1, 0));
    assert(bewerte("1234", "1243") == std::make_pair(2, 2));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
