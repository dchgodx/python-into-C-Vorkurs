#include <algorithm>
#include <cassert>
#include <iostream>
#include <stdexcept>
#include <vector>

int max_list(const std::vector<int>& liste) {
    if(liste.empty()) {
        throw std::invalid_argument("max_list: Liste ist leer");
    }
    int groesstes = liste.front();
    for(const auto& x : liste) {
        if(x > groesstes) {
            groesstes = x;
        }
    }
    return groesstes;
}

int main() {
    assert(max_list({4, 3, 8, 2}) == 8);
    assert(max_list({-5, -3}) == -3);
    assert(max_list({7}) == 7);
    try {
        max_list({});
        assert(false);
    } catch(const std::invalid_argument& e) {
        std::cout << "Erwartet: " << e.what() << std::endl;
    }
    std::vector<int> v = {4, 3, 8, 2};
    assert(std::ranges::max(v) == 8);
    std::cout << "Alle Tests bestanden!" << std::endl;
}
