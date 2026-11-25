#include <cassert>
#include <iostream>
#include <map>
#include <sstream>
#include <string>

const std::map<char, std::string> morse_alphabet = {
    {'A', ".-"}, {'B', "-..."}, {'C', "-.-."}, {'D', "-.."}, {'E', "."},
    {'F', "..-."}, {'G', "--."}, {'H', "...."}, {'I', ".."}, {'J', ".---"},
    {'K', "-.-"}, {'L', ".-.."}, {'M', "--"}, {'N', "-."}, {'O', "---"},
    {'P', ".--."}, {'Q', "--.-"}, {'R', ".-."}, {'S', "..."}, {'T', "-"},
    {'U', "..-"}, {'V', "...-"}, {'W', ".--"}, {'X', "-..-"}, {'Y', "-.--"},
    {'Z', "--.."}, {'1', ".----"}, {'2', "..---"}, {'3', "...--"}, {'4', "....-"},
    {'5', "....."}, {'6', "-...."}, {'7', "--..."}, {'8', "---.."}, {'9', "----."},
    {'0', "-----"}, {',', "--..--"}, {'.', ".-.-.-"}, {'?', "..--.."},
    {'/', "-..-."}, {'-', "-....-"}, {'(', "-.--."}, {')', "-.--.-"}
};

std::string morse_verschluesseln(const std::string& wort) {
    // TODO
    return "";
}

std::string morse_entschluesseln(const std::string& code) {
    // TODO
    return "";
}

int main() {
    assert(morse_verschluesseln("CYBER") == "-.-. -.-- -... . .-.");
    assert(morse_entschluesseln("-.-. -.-- -... . .-.") == "CYBER");
    std::cout << "Alle Tests bestanden!" << std::endl;
}
