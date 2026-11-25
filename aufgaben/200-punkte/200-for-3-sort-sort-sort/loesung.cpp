#include <cassert>
#include <iostream>
#include <vector>

// Per Wert: Wir duerfen die Kopie veraendern, ohne die Eingabe des Aufrufers anzufassen.
// Laufzeit: Theta(n^2) - n-mal Minimum suchen (Theta(n)) und loeschen (O(n)).
std::vector<int> minsort(std::vector<int> folge) {
    std::vector<int> sortiert;
    sortiert.reserve(folge.size());
    while(!folge.empty()) {
        std::size_t min_index = 0;
        for(std::size_t i = 1; i < folge.size(); i++) {
            if(folge[i] < folge[min_index]) {
                min_index = i;
            }
        }
        sortiert.push_back(folge[min_index]);
        folge.erase(folge.begin() + static_cast<long>(min_index));
    }
    return sortiert;
}

int main() {
    assert((minsort({3, 6, 2, 7, 4}) == std::vector<int>{2, 3, 4, 6, 7}));
    assert((minsort({}) == std::vector<int>{}));
    assert((minsort({5, 1, 5, 1}) == std::vector<int>{1, 1, 5, 5}));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
