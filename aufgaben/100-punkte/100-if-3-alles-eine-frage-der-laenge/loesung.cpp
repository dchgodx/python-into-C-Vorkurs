#include <cassert>
#include <iostream>
#include <string>
#include <vector>

std::string groesse(const std::vector<int>& liste) {
    if(liste.size() > 20) {
        return "Riesig";
    } else if(liste.size() > 10) {
        return "Groß";
    } else {
        return "Klein";
    }
}

int main() {
    assert(groesse(std::vector<int>(25)) == "Riesig");
    assert(groesse(std::vector<int>(21)) == "Riesig");
    assert(groesse(std::vector<int>(20)) == "Groß");
    assert(groesse(std::vector<int>(11)) == "Groß");
    assert(groesse(std::vector<int>(10)) == "Klein");
    assert(groesse({}) == "Klein");
    std::cout << "Alle Tests bestanden!" << std::endl;
}
