// Musterloesung in einer Datei zusammengefasst (Dateigrenzen als Kommentare).
// ===== include/katzen/katzenrasse.hpp =====
// #pragma once   (steht in der echten .hpp-Datei)
#include <string>
#include <vector>

namespace katzen {

struct Katzenrasse {
    std::string id;
    std::string name;
    std::string lebensspanne;  // z. B. "14 - 15"
};

std::vector<Katzenrasse> alle_rassen();
[[nodiscard]] int maximales_alter(const Katzenrasse& rasse);
[[nodiscard]] bool wird_alt_genug(const Katzenrasse& rasse, int mindestalter = 15);
[[nodiscard]] std::string bildpfad(const Katzenrasse& rasse, int nummer);

}  // namespace katzen

// ===== src/katzenrasse.cpp =====
// #include <katzen/katzenrasse.hpp>
namespace katzen {

std::vector<Katzenrasse> alle_rassen() {
    return {{"abys", "Abyssinian", "14 - 15"}, {"bure", "Burmese", "15 - 16"},
            {"ragd", "Ragdoll", "12 - 17"}, {"sphy", "Sphynx", "12 - 14"}};
}

int maximales_alter(const Katzenrasse& rasse) {
    return std::stoi(rasse.lebensspanne.substr(rasse.lebensspanne.rfind(' ') + 1));
}

bool wird_alt_genug(const Katzenrasse& rasse, int mindestalter) {
    return maximales_alter(rasse) >= mindestalter;
}

std::string bildpfad(const Katzenrasse& rasse, int nummer) {
    return "./images/" + rasse.id + "_" + std::to_string(nummer) + ".jpg";
}

}  // namespace katzen

// ===== src/main.cpp =====
// #include <katzen/katzenrasse.hpp>
#include <iostream>

int main() {
    for(const auto& rasse : katzen::alle_rassen()) {
        if(katzen::wird_alt_genug(rasse)) {
            std::cout << rasse.name << ", " << rasse.lebensspanne << ", " << rasse.id << std::endl;
            std::cout << "  " << katzen::bildpfad(rasse, 1) << std::endl;
        }
    }
}
