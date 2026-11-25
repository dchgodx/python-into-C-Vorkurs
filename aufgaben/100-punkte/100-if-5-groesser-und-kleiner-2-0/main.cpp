#include <cassert>
#include <iostream>
#include <string>

bool mittellang(const std::string& s) {
    // TODO
    return false;
}

int main() {
    assert(!mittellang("kurz"));
    assert(!mittellang("0123456789"));          // genau 10
    assert(mittellang("01234567890"));          // 11
    assert(mittellang("0123456789012345678"));  // 19
    assert(!mittellang("01234567890123456789")); // 20
    std::cout << "Alle Tests bestanden!" << std::endl;
}
