#include <cassert>
#include <iostream>
#include <stdexcept>
#include <vector>

using Matrix = std::vector<std::vector<double>>;

// Fuer n x n: n^3 Multiplikationen -> Theta(n^3)
Matrix mal(const Matrix& a, const Matrix& b) {
    if(a.empty() || b.empty() || a[0].size() != b.size()) {
        throw std::invalid_argument("Dimensionen passen nicht");
    }
    std::size_t n = a.size(), m = b.size(), p = b[0].size();
    Matrix c(n, std::vector<double>(p, 0.0));
    for(std::size_t i = 0; i < n; i++) {
        for(std::size_t j = 0; j < p; j++) {
            for(std::size_t k = 0; k < m; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    return c;
}

class MatrixKlasse {
public:
    explicit MatrixKlasse(Matrix daten) : daten_(daten) {}
    MatrixKlasse operator*(const MatrixKlasse& rechts) const { return MatrixKlasse(mal(daten_, rechts.daten_)); }
    friend std::ostream& operator<<(std::ostream& out, const MatrixKlasse& m) {
        for(const auto& zeile : m.daten_) {
            for(const auto& x : zeile) {
                out << x << '\t';
            }
            out << '\n';
        }
        return out;
    }
private:
    Matrix daten_;
};

int main() {
    Matrix a = {{1, 2, 3}, {4, 5, 6}};
    Matrix b = {{7, 8}, {9, 10}, {11, 12}};
    assert((mal(a, b) == Matrix{{58, 64}, {139, 154}}));
    try {
        mal(a, a);
        assert(false);
    } catch(const std::invalid_argument&) {
    }
    std::cout << MatrixKlasse(a) * MatrixKlasse(b);
    std::cout << "Alle Tests bestanden!" << std::endl;
}
