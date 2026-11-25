#include <cstddef>
#include <iostream>
#include <map>
#include <string>
#include <vector>

int var_1 = 42;
double var_2 = 1.5;
std::string var_3 = "das ist ein string!";
bool var_4 = false;
const char* var_5 = "Achtung, Falle!";  // String-Literal ist KEIN std::string!
unsigned int var_6 = 42u;               // u = unsigned
float var_7 = 3.0f;                     // f = float statt double

std::vector<int> cool_list = {1, 2, 3};
std::map<int, std::string> cool_map = {{42, "Die Antwort"}};
std::map<int, std::vector<int>> mega_cool_map = {{1, cool_list}};

std::string was_gebe_ich_wohl_zurueck(std::string text, int number, char c) {
    return text + std::string(static_cast<std::size_t>(number), c);
}

int main() {
    std::string ergebnis = was_gebe_ich_wohl_zurueck("C++ goes b", 10, 'r');
    std::cout << ergebnis << std::endl;
    std::size_t laenge = ergebnis.size();
    (void)laenge;
    // auto ist sinnvoll, wenn der Typ lang/offensichtlich ist:
    // for(auto it = cool_map.begin(); ...)   statt std::map<int, std::string>::iterator
    return 0;
}
