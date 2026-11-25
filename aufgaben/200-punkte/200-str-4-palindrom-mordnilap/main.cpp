#include <cassert>
#include <cctype>
#include <iostream>
#include <string>

bool ist_palindrom(const std::string& s) {
    // TODO
    return false;
}

int main() {
    assert(ist_palindrom("Anna"));
    assert(ist_palindrom("neben"));
    assert(!ist_palindrom("Python"));
    assert(ist_palindrom(""));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
