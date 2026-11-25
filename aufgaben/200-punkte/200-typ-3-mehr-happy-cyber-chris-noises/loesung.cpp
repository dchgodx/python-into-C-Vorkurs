#include <concepts>
#include <iostream>
#include <map>
#include <ranges>
#include <string>
#include <vector>

const std::string message_1 = "Passwort ist zu kurz (min. 8 Zeichen)";
const std::string message_2 = "Passwort hat zu wenig Buchstaben (min. 3)";
const std::string message_3 = "Passwort hat zu wenig Zahlen (min. 2)";
const std::string message_4 = "Passwort hat kein Sonderzeichen (min. 1)";

const std::vector<char> numbers = {'3', '9', '4', '2'};
const std::map<std::string, std::vector<char>> characters = {
    {"letters", {'a', 'b', 'e', 'h', 'l', 't', 'y', 'W'}},
    {"special", {'!', '?', '#', '$'}}
};

template <std::ranges::range R>
    requires std::same_as<std::ranges::range_value_t<R>, char>
int character_counter(const std::string& password, const R& zeichen) {
    int anzahl = 0;
    for(const char c : password) {
        for(const char z : zeichen) {
            if(c == z) {
                anzahl++;
            }
        }
    }
    return anzahl;
}

bool naive_password_check(const std::string& password) {
    if(password.size() < 8) { std::cout << message_1 << std::endl; return false; }
    // characters["letters"] geht auf einer const Map nicht (operator[] koennte einfuegen) -> at()
    if(character_counter(password, characters.at("letters")) < 3) { std::cout << message_2 << std::endl; return false; }
    if(character_counter(password, numbers) < 2) { std::cout << message_3 << std::endl; return false; }
    if(character_counter(password, characters.at("special")) < 1) { std::cout << message_4 << std::endl; return false; }
    return true;
}

int main() {
    // naive_password_check(123);  // Compilerfehler: int ist kein std::string -> Fehler VOR dem Ausfuehren
    if(naive_password_check("Wheatley!42")) {
        std::cout << "Stein starkes Passwort!" << std::endl;
    }
}
