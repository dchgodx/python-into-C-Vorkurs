#include <cassert>
#include <chrono>
#include <cmath>
#include <iostream>
#include <numeric>
#include <random>
#include <vector>

std::mt19937 gen(12345);
std::uniform_real_distribution<double> null_bis_eins(0.0, 1.0);

std::vector<double> zufall_summe_42(std::size_t n) {
    std::vector<double> v(n);
    for(auto& x : v) {
        x = null_bis_eins(gen);
    }
    double s = std::accumulate(v.begin(), v.end(), 0.0);
    for(auto& x : v) {
        x *= 42.0 / s;
    }
    return v;
}

double mittelwert_verschachtelt(std::size_t n, std::size_t m) {
    std::vector<std::vector<double>> matrix(n, std::vector<double>(m));
    for(auto& zeile : matrix) {
        for(auto& x : zeile) {
            x = null_bis_eins(gen);
        }
    }
    double summe = 0.0;
    for(const auto& zeile : matrix) {
        for(const auto& x : zeile) {
            summe += x;
        }
    }
    return summe / static_cast<double>(n * m);
}

double mittelwert_flach(std::size_t n, std::size_t m) {
    std::vector<double> matrix(n * m);   // ein zusammenhaengender Block
    for(auto& x : matrix) {
        x = null_bis_eins(gen);
    }
    return std::accumulate(matrix.begin(), matrix.end(), 0.0) / static_cast<double>(n * m);
}

template <typename F>
long long miss_ms(F f) {
    auto t0 = std::chrono::steady_clock::now();
    f();
    auto t1 = std::chrono::steady_clock::now();
    return std::chrono::duration_cast<std::chrono::milliseconds>(t1 - t0).count();
}

int main() {
    auto v = zufall_summe_42(1000);
    assert(std::abs(std::accumulate(v.begin(), v.end(), 0.0) - 42.0) < 1e-9);

    for(std::size_t groesse : {100, 1000, 2000}) {
        double a = 0, b = 0;
        long long t_versch = miss_ms([&] { a = mittelwert_verschachtelt(groesse, groesse); });
        long long t_flach = miss_ms([&] { b = mittelwert_flach(groesse, groesse); });
        std::cout << groesse << "x" << groesse << ": verschachtelt " << t_versch << " ms, flach "
                  << t_flach << " ms (Mittelwerte " << a << ", " << b << ")" << std::endl;
    }

    // Bonus: Zugriffsreihenfolge
    const std::size_t n = 2000;
    std::vector<double> flach(n * n, 1.0);
    double s1 = 0, s2 = 0;
    long long zeilenweise = miss_ms([&] {
        for(std::size_t z = 0; z < n; z++) for(std::size_t s = 0; s < n; s++) s1 += flach[z * n + s];
    });
    long long spaltenweise = miss_ms([&] {
        for(std::size_t s = 0; s < n; s++) for(std::size_t z = 0; z < n; z++) s2 += flach[z * n + s];
    });
    std::cout << "zeilenweise " << zeilenweise << " ms, spaltenweise " << spaltenweise << " ms" << std::endl;
}
