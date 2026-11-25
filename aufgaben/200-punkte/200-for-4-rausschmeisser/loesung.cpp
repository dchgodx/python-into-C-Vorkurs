#include <cassert>
#include <iostream>
#include <string>
#include <vector>

template <typename T>
std::vector<T> remove_element(const std::vector<T>& liste, const T& element, bool remove_only_first = false) {
    std::vector<T> ergebnis;
    bool schon_entfernt = false;
    for(const auto& x : liste) {
        if(x == element && !(remove_only_first && schon_entfernt)) {
            schon_entfernt = true;
            continue;
        }
        ergebnis.push_back(x);
    }
    return ergebnis;
}

int main() {
    assert((remove_element(std::vector<int>{2, 4, 4, 6, 7}, 4) == std::vector<int>{2, 6, 7}));
    assert((remove_element(std::vector<int>{2, 4, 4, 6, 7}, 4, true) == std::vector<int>{2, 4, 6, 7}));
    std::vector<std::string> s = {"2", "Cyber", "Cyber", "42"};
    assert((remove_element(s, std::string("Cyber")) == std::vector<std::string>{"2", "42"}));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
