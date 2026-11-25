#include <cmath>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

int main() {
    std::cout << std::boolalpha;

    // 1. "Wahrheitswert" von Containern: nur ueber empty()
    std::vector<int> leer;
    std::vector<int> drei = {1, 2, 3};
    std::string leerer_string;
    std::string cpp = "cpp";
    std::cout << "1) leer nicht leer? " << !leer.empty() << std::endl;          // false
    std::cout << "1) drei nicht leer? " << !drei.empty() << std::endl;          // true
    std::cout << "1) \"\" nicht leer? " << !leerer_string.empty() << std::endl; // false
    std::cout << "1) \"cpp\" nicht leer? " << !cpp.empty() << std::endl;        // true
    // bool b = std::vector<int>{};  // Compilerfehler: keine Umwandlung moeglich

    // 2. Zahlen -> bool: alles ungleich 0 ist true
    std::cout << "2) " << static_cast<bool>(1) << " " << static_cast<bool>(0) << " "
              << static_cast<bool>(1.0) << " " << static_cast<bool>(0.0) << " "
              << static_cast<bool>(0.5) << " " << static_cast<bool>(-3) << std::endl;

    // 3. Zahlen umwandeln
    std::cout << "3) " << static_cast<double>(42) << std::endl;       // 42
    std::cout << "3) " << static_cast<int>(42.42) << std::endl;       // 42 (abgeschnitten)
    std::cout << "3) " << static_cast<int>(42.72) << std::endl;       // 42 -> kein Runden!
    std::cout << "3) " << std::round(42.72) << std::endl;             // 43

    // 4. In Strings umwandeln
    std::cout << "4) " << std::to_string(42) << " " << std::to_string(true) << std::endl; // "42" "1"
    std::vector<char> buchstaben(cpp.begin(), cpp.end());
    for(const auto& c : buchstaben) {
        std::cout << c << ' ';
    }
    std::cout << std::endl;

    // 5. bool -> int / double
    std::cout << "5) " << static_cast<int>(true) << " " << static_cast<double>(false) << std::endl;

    // 6. Was nicht geht
    try {
        int zahl = std::stoi("cpp");
        std::cout << zahl << std::endl;
    } catch(const std::invalid_argument& e) {
        std::cout << "6) stoi(\"cpp\") wirft zur Laufzeit: " << e.what() << std::endl;
    }
    // std::vector<int> v = 69;  // Compilerfehler (explicit-Konstruktor)
    std::vector<int> v(69);      // Achtung: erzeugt 69 Nullen, nicht {69}!
    std::cout << "6) std::vector<int> v(69) hat " << v.size() << " Elemente" << std::endl;

    // Bonus
    char c = 65;
    int x = 'A';
    std::cout << "Bonus) " << c << " " << x << std::endl; // A 65
}
