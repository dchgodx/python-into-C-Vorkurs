#include <array>
#include <iostream>
#include <stdexcept>
#include <vector>

class UngueltigerStapel : public std::out_of_range {
public:
    using std::out_of_range::out_of_range;
};

class IllegalerZug : public std::logic_error {
public:
    using std::logic_error::logic_error;
};

class TuermeVonHanoi {
    // TODO
};

int main() {
    // TODO
}
