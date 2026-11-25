#include <iostream>
#include <map>
#include <stdexcept>
#include <string>
#include <variant>

using Wert = std::variant<int, double, bool, std::string>;

Wert frage_wert(const std::string& frage) {
    // TODO
    return 0;
}

int main() {
    std::map<Wert, Wert> meine_map;
    // TODO
}
