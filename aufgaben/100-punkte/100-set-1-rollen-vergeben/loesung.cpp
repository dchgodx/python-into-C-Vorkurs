#include <algorithm>
#include <iostream>
#include <iterator>
#include <set>
#include <string>
#include <unordered_set>
#include <vector>

using Rollen = std::set<std::string>;

void drucke(const std::string& titel, const Rollen& r) {
    std::cout << titel;
    for(const auto& x : r) {
        std::cout << ' ' << x;
    }
    std::cout << std::endl;
}

Rollen differenz(const Rollen& a, const Rollen& b) {
    Rollen ergebnis;
    std::set_difference(a.begin(), a.end(), b.begin(), b.end(),
                        std::inserter(ergebnis, ergebnis.begin()));
    return ergebnis;
}

int main() {
    std::vector<std::string> available_roles_list = {
        "everyone", "Mitglied", "Ersti", "gaming", "memes", "LuDS", "TI", "ItSi", "SusProg"
    };

    // 1 + 2: std::set ist sortiert (Grossbuchstaben vor Kleinbuchstaben, ASCII)
    Rollen available_roles(available_roles_list.begin(), available_roles_list.end());
    drucke("2) set:", available_roles);
    std::unordered_set<std::string> ungeordnet(available_roles_list.begin(), available_roles_list.end());
    std::cout << "2) unordered_set:";
    for(const auto& x : ungeordnet) { std::cout << ' ' << x; }  // beliebige Reihenfolge
    std::cout << std::endl;

    // 3
    available_roles.insert("AlPro");
    drucke("3)", available_roles);

    // 4
    Rollen gewaehlt = {"everyone", "Mitglied", "AlPro", "LuDS", "TI"};
    Rollen vorhanden = {"everyone", "Mitglied", "AlPro", "LuDS"};
    drucke("4)", differenz(gewaehlt, vorhanden));

    // 5
    vorhanden = {"everyone", "Mitglied", "Ersti", "AlPro"};
    drucke("5) hinzu:", differenz(gewaehlt, vorhanden));
    drucke("5) entziehen:", differenz(vorhanden, gewaehlt));

    // 6
    std::erase(available_roles_list, "SusProg");
    available_roles.erase("SusProg");
    std::cout << "6) Liste hat jetzt " << available_roles_list.size() << " Eintraege" << std::endl;

    // 7
    vorhanden = {"everyone", "Mitglied", "Ersti"};
    drucke("7)", differenz(available_roles, vorhanden));

    // 8
    std::cout << "8) Oatly existiert: " << std::boolalpha << available_roles.contains("Oatly") << std::endl;
}
