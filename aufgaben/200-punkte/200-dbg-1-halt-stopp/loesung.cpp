#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<std::vector<int>> a = {{0, 3, 2}, {2, 0, 4}, {0, 2, 1}, {4, 6, 3}};
    std::vector<int> b;
    for(auto& elem : a) {
        // 2) Haltepunkt hier mit: elem[0] == 2 && elem[1] == 0 && elem[2] == 4
        b.push_back(elem.front());
        std::sort(elem.begin(), elem.end());
        for(std::size_t i = 0; i < elem.size(); i++) {
            int e = elem[i];
            // 1) Bedingung: e == 0
            // 4) Bedingung: elem.size() == e   (gdb: elem.size() == (unsigned long)e)
            int temp = elem[(i + 1) % elem.size()];
            b.push_back(temp);
            // 3) Bedingung: b.size() == 5
            elem.pop_back();
            (void)e;
        }
    }
    std::cout << "b hat " << b.size() << " Elemente" << std::endl;
}
