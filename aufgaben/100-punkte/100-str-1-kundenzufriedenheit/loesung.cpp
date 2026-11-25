#include <algorithm>
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

int main() {
    std::string s = "marcell";
    s += " d'avis";

    // Schritt 2
    std::cout << s[2] << " | " << s.substr(0, 4) << " | " << s.substr(8)
              << " | " << s[3] << ' ' << s.back() << std::endl;

    // Schritt 3.1
    std::string gross = s;
    for(char& c : gross) {
        c = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
    }
    std::cout << gross << std::endl;
    // 3.2
    std::cout << s.find('c') << std::endl;
    // 3.3
    std::cout << std::boolalpha << s.starts_with("cyber") << std::endl;
    // 3.4: ' ' und '\'' sind keine Kleinbuchstaben -> false
    bool nur_klein = std::all_of(s.begin(), s.end(), [](char c) {
        return std::islower(static_cast<unsigned char>(c));
    });
    std::cout << nur_klein << std::endl;
    // 3.5
    std::vector<std::string> teile;
    std::istringstream stream(s);
    std::string wort;
    while(stream >> wort) {
        teile.push_back(wort);
    }
    std::cout << "{\"" << teile[0] << "\", \"" << teile[1] << "\"}" << std::endl;
    // 3.6
    std::string ersetzt = s;
    std::replace(ersetzt.begin(), ersetzt.end(), 'l', 'm');
    std::cout << ersetzt << std::endl;
}
