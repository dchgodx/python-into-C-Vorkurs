#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, std::string> dct = {
        {"Hallo", "Welt"}, {"Antwort", "42"}, {"C++", "cool!"}  // 42 als String
    };
    for(const auto& [key, value] : dct) {
        std::cout << "Schluessel: " << key << std::endl;
        std::cout << "Wert: " << value << std::endl;
    }
}
