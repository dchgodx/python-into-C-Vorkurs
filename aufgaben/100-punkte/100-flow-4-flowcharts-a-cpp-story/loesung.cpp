#include <iostream>

int main() {
    int n;
    std::cin >> n;

    if(n < 0) {
        std::cout << "Nur positive Zahlen!" << std::endl;
        return 0;
    }

    for(int i = n; i >= 0; i = i - 1) {
        if(i % 2 == 0) {
            std::cout << i << " ist gerade" << std::endl;
        } else {
            std::cout << i << " ist ungerade" << std::endl;
        }
    }
    std::cout << "Start!" << std::endl;
}
