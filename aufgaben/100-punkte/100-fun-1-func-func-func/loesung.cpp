#include <cassert>
#include <iostream>
#include <map>
#include <optional>
#include <string>
#include <utility>
#include <vector>

struct Pokemon {
    std::string name;
    std::vector<std::string> typen;
};

// 1.
std::string welchen_typ_hat_mein_pokemon() {
    return "Feuer";
}

// 2. + 3.
std::optional<std::string> typ_aus_map(const std::map<std::string, std::string>& pokemon) {
    auto it = pokemon.find("typ");
    if(it == pokemon.end()) {
        return std::nullopt;
    }
    return it->second;
}

/**
 * Liefert Name und Typ(en) eines Pokemon.
 *
 * @param pokemon Das Pokemon, dessen Typen gesucht sind.
 * @param mehrere Bei true werden alle Typen kommagetrennt geliefert,
 *                sonst nur der erste.
 * @return Paar aus Name und Typ-Text. Hat das Pokemon keinen Typ,
 *         ist der Typ-Text leer.
 */
std::pair<std::string, std::string> name_und_typ(const Pokemon& pokemon, bool mehrere = false) {
    std::string text;
    if(pokemon.typen.empty()) {
        return {pokemon.name, text};
    }
    if(!mehrere) {
        return {pokemon.name, pokemon.typen.front()};
    }
    for(std::size_t i = 0; i < pokemon.typen.size(); i++) {
        if(i > 0) {
            text += ", ";
        }
        text += pokemon.typen[i];
    }
    return {pokemon.name, text};
}

int main() {
    assert(welchen_typ_hat_mein_pokemon() == "Feuer");

    std::map<std::string, std::string> g = {{"name", "Gengar"}, {"typ", "Geist"}};
    assert(typ_aus_map(g) == "Geist");
    assert(!typ_aus_map({{"name", "???"}}).has_value());

    Pokemon gengar{"Gengar", {"Geist", "Gift"}};
    assert(name_und_typ(gengar).second == "Geist");
    assert(name_und_typ(gengar, true).second == "Geist, Gift");
    auto [name, typen] = name_und_typ(gengar, true);
    std::cout << name << ": " << typen << std::endl;
    std::cout << "Alle Tests bestanden!" << std::endl;
}
