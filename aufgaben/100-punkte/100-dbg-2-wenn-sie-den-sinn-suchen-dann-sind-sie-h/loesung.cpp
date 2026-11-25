#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<std::vector<int>> a = {{0, 28, 9}, {5, 0, 7}, {0, 9, 3}, {28, 6, 9}};
    std::vector<std::vector<int>> b;
    for(auto& elem : a) {               // 2: std::vector<int>& - Referenz, sonst wuerde nur eine Kopie sortiert
        b.push_back(elem);              // 4: Kopie! Spaeteres sort/pop aendert b NICHT
        std::sort(elem.begin(), elem.end());
        for(std::size_t i = 0; i < elem.size(); i++) {  // 1: Index 0, 1 (size schrumpft durch pop_back)
            int temp = elem[(i + 1) % elem.size()];      // 5: zyklischer Nachfolger von Index i
            b.push_back({temp});
            elem.pop_back();            // 3: entfernt das letzte Element
        }
    }
    // 6: Ausgabe
    for(const auto& zeile : a) {
        for(const auto& x : zeile) { std::cout << x << ' '; }
        std::cout << "| ";
    }
    std::cout << std::endl;
    for(const auto& zeile : b) {
        for(const auto& x : zeile) { std::cout << x << ' '; }
        std::cout << "| ";
    }
    std::cout << std::endl;
}
