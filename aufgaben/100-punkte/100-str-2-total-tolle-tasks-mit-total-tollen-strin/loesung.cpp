#include <algorithm>
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>

std::string trim(const std::string& s) {
    std::size_t anfang = s.find_first_not_of(' ');
    if(anfang == std::string::npos) {
        return "";
    }
    std::size_t ende = s.find_last_not_of(' ');
    return s.substr(anfang, ende - anfang + 1);
}

void ersetze_alle(std::string& s, const std::string& alt, const std::string& neu) {
    std::size_t pos = 0;
    while((pos = s.find(alt, pos)) != std::string::npos) {
        s.replace(pos, alt.size(), neu);
        pos += neu.size();
    }
}

int main() {
    std::string toller_string = "             total tolle Tage hier im Vorkurs             ";

    std::string s = trim(toller_string);                       // 1
    std::cout << "1) \"" << s << "\"" << std::endl;
    s = "Wir haben " + s + "!";                                // 2
    std::cout << "2) \"" << s << "\"" << std::endl;
    ersetze_alle(s, "im Vorkurs", "im total tollen Vorkurs");  // 3
    std::cout << "3) " << s << std::endl;
    std::string s4 = s;                                        // 4
    ersetze_alle(s4, "toll", "spannend");
    std::cout << "4) " << s4 << std::endl;
    std::string s5 = s;                                        // 5
    std::replace(s5.begin(), s5.end(), 't', 'T');
    std::cout << "5) " << s5 << std::endl;
    std::string gross = s;                                     // 6: Kopie!
    for(char& c : gross) {
        c = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
    }
    std::cout << "6) " << gross << " / Original: " << s << std::endl;
    std::string rueckwaerts(s.rbegin(), s.rend());             // 7
    std::cout << "7) \"" << rueckwaerts << "\"" << std::endl;
    std::cout << "8) ";                                        // 8
    for(std::size_t i = 0; i < s.size(); i += 2) {
        std::cout << s[i];
    }
    std::cout << std::endl;
    std::istringstream w9(s);                                  // 9
    std::string wort;
    int nr = 0;
    std::cout << "9) ";
    while(w9 >> wort) {
        if(nr % 2 == 0) {
            std::cout << wort << ' ';
        }
        nr++;
    }
    std::cout << std::endl;
    std::istringstream w10(s);                                 // 10
    std::cout << "10) ";
    while(w10 >> wort) {
        if(wort[0] == 't' || wort[0] == 'T') {
            std::cout << wort << ' ';
        }
    }
    std::cout << std::endl;
}
