#include <algorithm>
#include <iostream>
#include <vector>

void drucke(const std::vector<int>& v) {
    for(const auto& x : v) {
        std::cout << x << ' ';
    }
    std::cout << std::endl;
}

int main() {
    const std::vector<int> start = {1, 2, 3, 4, 5, 6, 7};
    {
        std::vector<int> v = start;
        // TODO 1
        drucke(v);
    }
    // TODO 2-8
}
