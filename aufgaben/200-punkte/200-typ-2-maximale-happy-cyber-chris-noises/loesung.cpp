#include <vector>

// Korrigierte Version des Beispiels: const-Referenz, passender Indextyp,
// explizite Umwandlung statt stiller Konvertierung.
int summe(const std::vector<int>& v) {
    int s = 0;
    for(std::size_t i = 0; i < v.size(); i++) {
        s += v[i];
    }
    const double d = 3.7;
    const int x = static_cast<int>(d);
    return s + x;
}

int main() {
    return summe({1, 2, 3}) == 9 ? 0 : 1;
}
