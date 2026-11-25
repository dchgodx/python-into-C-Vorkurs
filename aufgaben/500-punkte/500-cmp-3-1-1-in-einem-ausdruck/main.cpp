#include <cassert>
#include <iostream>
#include <map>

int main() {
    const std::map<int, std::map<int, int>> einmaleins = [] {
        std::map<int, std::map<int, int>> m;
        // TODO
        return m;
    }();
    assert(einmaleins.at(7).at(8) == 56);
}
