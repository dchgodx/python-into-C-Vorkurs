#include <algorithm>
#include <cassert>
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
    {   // 1
        std::vector<int> v = start;
        std::reverse(v.begin(), v.end());
        assert((v == std::vector<int>{7, 6, 5, 4, 3, 2, 1}));
        drucke(v);
    }
    {   // 2
        std::vector<int> v = start;
        v.erase(v.begin() + 3);
        assert((v == std::vector<int>{1, 2, 3, 5, 6, 7}));
        drucke(v);
    }
    {   // 3
        std::vector<int> v(start.begin() + 2, start.begin() + 5);
        assert((v == std::vector<int>{3, 4, 5}));
        drucke(v);
    }
    {   // 4
        std::vector<int> v = start;
        std::swap(v[1], v[2]);
        assert((v == std::vector<int>{1, 3, 2, 4, 5, 6, 7}));
        drucke(v);
    }
    {   // 5
        std::vector<int> v = start;
        v.push_back(8);
        drucke(v);
    }
    {   // 6 (insert am Anfang verschiebt alle Elemente -> Theta(n))
        std::vector<int> v = start;
        v.insert(v.begin(), 0);
        drucke(v);
    }
    {   // 7
        std::vector<int> v = start;
        v.erase(v.begin() + 3, v.begin() + 5);  // 4, 5 weg
        v.erase(v.begin());                     // 1 weg
        assert((v == std::vector<int>{2, 3, 6, 7}));
        drucke(v);
    }
    {   // 8
        std::vector<int> v = {start[2], start[6], start[4], start[5], start[0]};
        assert((v == std::vector<int>{3, 7, 5, 6, 1}));
        drucke(v);
    }
}
