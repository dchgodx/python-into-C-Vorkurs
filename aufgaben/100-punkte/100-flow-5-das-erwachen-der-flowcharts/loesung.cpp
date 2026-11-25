#include <algorithm>
#include <cassert>
#include <iostream>

int max3(int a, int b, int c) {
    int max = 0;
    if(a >= b) {
        if(a >= c) {
            max = a;
        } else {
            max = c;
        }
    } else {
        if(b >= c) {
            max = b;
        } else {
            max = c;
        }
    }
    return max;
}

// Bonus
int max3_std(int a, int b, int c) {
    return std::max({a, b, c});
}

int main() {
    assert(max3(1, 2, 3) == 3);
    assert(max3(3, 2, 1) == 3);
    assert(max3(2, 3, 1) == 3);
    assert(max3(-1, -1, -1) == -1);
    assert(max3_std(2, 9, 4) == 9);
    std::cout << "Alle Tests bestanden!" << std::endl;
}
