#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

// Referenz: Wir sortieren die Folge des Aufrufers direkt (in place).
void bubblesort(std::vector<int>& folge) {
    if(folge.size() < 2) {
        return;
    }
    std::size_t grenze = folge.size() - 1;  // rechts von grenze ist schon sortiert
    bool getauscht = true;
    while(getauscht) {
        getauscht = false;
        for(std::size_t i = 0; i < grenze; i++) {
            if(folge[i] > folge[i + 1]) {
                std::swap(folge[i], folge[i + 1]);
                getauscht = true;
            }
        }
        // Nach jedem Durchlauf ist das groesste verbleibende Element ganz rechts.
        if(grenze > 0) {
            grenze--;
        }
    }
}

int main() {
    std::vector<int> v = {5, 1, 4, 2, 8};
    bubblesort(v);
    assert((v == std::vector<int>{1, 2, 4, 5, 8}));
    std::vector<int> leer;
    bubblesort(leer);
    std::vector<int> gross = {9, 8, 7, 6, 5, 4, 3, 2, 1, 0};
    bubblesort(gross);
    assert(std::is_sorted(gross.begin(), gross.end()));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
