#include <cassert>
#include <iostream>
#include <string>

bool mittellang(const std::string& s) {
    return s.size() > 10 && s.size() < 20;
}

int main() {
    assert(!mittellang("kurz"));
    assert(!mittellang("0123456789"));
    assert(mittellang("01234567890"));
    assert(mittellang("0123456789012345678"));
    assert(!mittellang("01234567890123456789"));
    std::cout << "Alle Tests bestanden!" << std::endl;
    // Zusatzfrage: 6, weil 'ö' in UTF-8 zwei Bytes belegt
    std::cout << std::string("Größe").size() << std::endl;
}
