#include <array>
#include <iostream>
#include <optional>

enum class Feld { LEER, X, O };

class Spielbrett {
public:
    // TODO
private:
    std::array<Feld, 9> felder_{};
};

int main() {
    Spielbrett brett;
    // TODO: Spielschleife
}
