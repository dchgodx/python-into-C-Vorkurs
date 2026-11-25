#include <cassert>
#include <cctype>
#include <iostream>
#include <string>

char klein(char c) {
    return static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
}

bool ist_palindrom(const std::string& s) {
    if(s.empty()) {
        return true;
    }
    std::size_t links = 0;
    std::size_t rechts = s.size() - 1;
    while(links < rechts) {
        if(klein(s[links]) != klein(s[rechts])) {
            return false;
        }
        links++;
        rechts--;
    }
    return true;
}

bool ist_satz_palindrom(const std::string& s) {
    std::string nur_buchstaben;
    for(const auto& c : s) {
        if(std::isalnum(static_cast<unsigned char>(c))) {
            nur_buchstaben += klein(c);
        }
    }
    return ist_palindrom(nur_buchstaben);
}

bool ist_palindrom_rekursiv(const std::string& s, std::size_t links, std::size_t rechts) {
    if(links >= rechts) {
        return true;
    }
    return klein(s[links]) == klein(s[rechts]) && ist_palindrom_rekursiv(s, links + 1, rechts - 1);
}

int main() {
    assert(ist_palindrom("Anna"));
    assert(ist_palindrom("neben"));
    assert(!ist_palindrom("Python"));
    assert(ist_palindrom(""));
    assert(ist_satz_palindrom("Trug Tim eine so helle Hose nie mit Gurt?"));
    assert(ist_palindrom_rekursiv("Reliefpfeiler", 0, 12));
    std::cout << "Alle Tests bestanden!" << std::endl;
}
