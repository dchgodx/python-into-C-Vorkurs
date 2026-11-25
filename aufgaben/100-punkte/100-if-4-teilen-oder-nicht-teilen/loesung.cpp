#include <cassert>
#include <iostream>
#include <string>

std::string fizzbuzz(int zahl) {
    if(zahl % 3 == 0 && zahl % 5 == 0) {
        return "FizzBuzz";
    } else if(zahl % 3 == 0) {
        return "Fizz";
    } else if(zahl % 5 == 0) {
        return "Buzz";
    } else {
        return std::to_string(zahl);
    }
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
