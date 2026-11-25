#include <algorithm>
#include <iostream>
#include <span>
#include <string>
#include <vector>

void drucke(std::span<const int> bereich) {
    for(const auto& x : bereich) {
        std::cout << x << ' ';
    }
    std::cout << std::endl;
}

int main() {
    std::vector<int> a = {2, 4, 6, 8, 10};

    // Teil 1
    a.push_back(42);

    // Teil 2
    std::span<const int> alles(a);
    std::cout << "1) " << a.back() << std::endl;     // oder a[5]
    std::cout << "2) ";
    drucke(alles.first(3));
    std::cout << "3) ";
    drucke(alles.subspan(2, 2));
    std::cout << "4) ";
    drucke(alles.last(4));

    // Teil 3
    std::vector<int> b = {2, 2, 2, 4};
    std::cout << "count(2): " << std::count(b.begin(), b.end(), 2) << std::endl;
    std::string hallo = "Hallo";
    std::cout << "count('l'): " << std::count(hallo.begin(), hallo.end(), 'l') << std::endl;
    std::cout << "Index von 8: " << std::find(a.begin(), a.end(), 8) - a.begin() << std::endl;
    std::cout << "min: " << *std::min_element(a.begin(), a.end()) << std::endl;
    std::cout << "max: " << *std::max_element(a.begin(), a.end()) << std::endl;
    a.erase(a.begin() + 2);  // entfernt Index 2 (die 6)
    drucke(a);
    std::reverse(a.begin(), a.end());
    drucke(a);
}
