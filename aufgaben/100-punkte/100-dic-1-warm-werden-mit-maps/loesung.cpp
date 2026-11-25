#include <format>
#include <iostream>
#include <map>
#include <stdexcept>
#include <string>

int main() {
    std::map<std::string, std::string> adj = {{"a", "awesome"}, {"c", "cyber"}};
    adj["b"] = "brilliant";  // 1

    std::cout << adj["a"] << std::endl;  // 2
    std::cout << std::format("Ich bin {}, du bist {}, zusammen sind wir {}!",
                             adj.at("a"), adj.at("b"), adj.at("c")) << std::endl;

    std::cout << std::boolalpha << adj.contains("a") << std::endl;  // true
    auto it = adj.find("z");
    std::cout << (it != adj.end() ? it->second : "42") << std::endl; // 42
    for(const auto& [k, v] : adj) { std::cout << k << ' '; }
    std::cout << std::endl;
    for(const auto& [k, v] : adj) { std::cout << v << ' '; }
    std::cout << std::endl;
    std::cout << adj.rbegin()->first << std::endl;  // groesster Schluessel: c
    adj.erase("a");
    std::cout << adj["neu"] << "|" << adj.size() << std::endl;  // "" | 3 -> Eintrag angelegt!
    try {
        std::cout << adj.at("gibts_nicht") << std::endl;
    } catch(const std::out_of_range& e) {
        std::cout << "at() wirft: std::out_of_range" << std::endl;
    }
}
