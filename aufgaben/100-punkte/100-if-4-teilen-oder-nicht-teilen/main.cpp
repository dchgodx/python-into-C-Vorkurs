#include <cassert>
#include <iostream>
#include <string>

std::string fizzbuzz(int zahl) {
    // TODO
    return "";
}

int main() {
    assert(fizzbuzz(3) == "Fizz");
    assert(fizzbuzz(10) == "Buzz");
    assert(fizzbuzz(30) == "FizzBuzz");
    assert(fizzbuzz(7) == "7");
    for(int i = 1; i <= 30; i++) {
        std::cout << fizzbuzz(i) << std::endl;
    }
}
