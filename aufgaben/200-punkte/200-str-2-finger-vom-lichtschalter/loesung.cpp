#include <cassert>
#include <cctype>
#include <iostream>
#include <map>
#include <sstream>
#include <stdexcept>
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

std::map<std::string, char> baue_umkehrung() {
    std::map<std::string, char> umkehr;
    for(const auto& [zeichen, code] : morse_alphabet) {
        umkehr[code] = zeichen;
    }
    return umkehr;
}

std::string morse_verschluesseln(const std::string& wort) {
    std::string ergebnis;
    for(const auto& c : wort) {
        char gross = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
        auto it = morse_alphabet.find(gross);
        if(it == morse_alphabet.end()) {
            throw std::invalid_argument(std::string("Kein Morsezeichen fuer: ") + c);
        }
        if(!ergebnis.empty()) {
            ergebnis += ' ';
        }
        ergebnis += it->second;
    }
    return ergebnis;
}

std::string morse_entschluesseln(const std::string& code) {
    static const std::map<std::string, char> umkehr = baue_umkehrung();
    std::istringstream stream(code);
    std::string teil;
    std::string ergebnis;
    while(stream >> teil) {
        ergebnis += umkehr.at(teil);
    }
    return ergebnis;
}

int main() {
    assert(morse_verschluesseln("CYBER") == "-.-. -.-- -... . .-.");
    assert(morse_entschluesseln("-.-. -.-- -... . .-.") == "CYBER");
    assert(morse_verschluesseln("sos") == "... --- ...");
    std::cout << "Alle Tests bestanden!" << std::endl;
}
