#include <array>
#include <cassert>
#include <chrono>
#include <iostream>
#include <stdexcept>
#include <string>

class Geburtstag {
public:
    Geburtstag(int tag, int monat, int jahr) {
        // TODO: prüfen und speichern
    }
    // TODO

private:
    std::chrono::year_month_day datum_;
};

int main() {
    Geburtstag g(15, 1, 2022);
    std::cout << g << std::endl;
}
