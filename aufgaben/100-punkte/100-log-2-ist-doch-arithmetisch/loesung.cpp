#include <cassert>
#include <cmath>
#include <iostream>
#include <string>
#include <vector>

class Matrix {
public:
    Matrix(std::size_t zeilen, std::size_t spalten)
        : zeilen_(zeilen), spalten_(spalten), daten_(zeilen * spalten, 0.0) {}

    double& operator()(std::size_t z, std::size_t s) { return daten_[z * spalten_ + s]; }
    double operator()(std::size_t z, std::size_t s) const { return daten_[z * spalten_ + s]; }

    Matrix operator*(const Matrix& rechts) const {
        Matrix ergebnis(zeilen_, rechts.spalten_);
        for(std::size_t i = 0; i < zeilen_; i++) {
            for(std::size_t j = 0; j < rechts.spalten_; j++) {
                for(std::size_t k = 0; k < spalten_; k++) {
                    ergebnis(i, j) += (*this)(i, k) * rechts(k, j);
                }
            }
        }
        return ergebnis;
    }

private:
    std::size_t zeilen_;
    std::size_t spalten_;
    std::vector<double> daten_;
};

int main() {
    std::cout << 60 + 9 << ' ' << 569 - 500 << ' ' << 3 * 23 << ' ' << 6 * 9 + 6 + 9 << ' '
              << 276 / 4 << ' ' << std::floor(2449.69 / 35.5) << ' ' << 5809 % 70 << ' '
              << std::round(std::pow(8.306623862918075, 2)) << ' ' << std::sqrt(4761) << std::endl;
    std::cout << "277 / 4 = " << 277 / 4 << ", 277.0 / 4 = " << 277.0 / 4 << std::endl;

    std::string s = "neunundsechzig";
    std::vector<int> l = {6, 9};

    std::vector<int> kopie = l;
    l.insert(l.end(), kopie.begin(), kopie.end());

    std::vector<int> oft;
    for(int i = 0; i < 69; i++) {
        oft.push_back(6);
        oft.push_back(9);
    }

    s.append(100, 'g');
    std::cout << l.size() << ' ' << oft.size() << ' ' << s.size() << std::endl;

    Matrix a(2, 2), b(2, 2);
    a(0, 0) = 1; a(0, 1) = 2; a(1, 0) = 3; a(1, 1) = 4;
    b(0, 0) = 5; b(0, 1) = 6; b(1, 0) = 7; b(1, 1) = 8;
    Matrix c = a * b;
    assert(c(0, 0) == 19 && c(0, 1) == 22 && c(1, 0) == 43 && c(1, 1) == 50);
    std::cout << "Matrix ok" << std::endl;
}
