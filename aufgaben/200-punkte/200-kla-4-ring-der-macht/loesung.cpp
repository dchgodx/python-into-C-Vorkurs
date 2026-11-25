#include <cassert>
#include <iostream>
#include <optional>
#include <string>
#include <vector>

template <typename T>
class RingBuffer {
public:
    explicit RingBuffer(std::size_t capacity) : puffer_(capacity) {}

    void push(const T& e) {
        if(puffer_.empty()) {
            return;
        }
        std::size_t frei = (kopf_ + anzahl_) % puffer_.size();
        puffer_[frei] = e;
        if(anzahl_ < puffer_.size()) {
            anzahl_++;
        } else {
            kopf_ = (kopf_ + 1) % puffer_.size();  // aeltestes verdraengt
        }
    }

    std::optional<T> pop() {
        if(anzahl_ == 0) {
            return std::nullopt;
        }
        T aeltestes = puffer_[kopf_];
        kopf_ = (kopf_ + 1) % puffer_.size();
        anzahl_--;
        return aeltestes;
    }

    std::optional<T> peek() const {
        if(anzahl_ == 0) {
            return std::nullopt;
        }
        return puffer_[kopf_];
    }

    std::size_t size() const { return anzahl_; }
    std::size_t capacity() const { return puffer_.size(); }

private:
    std::vector<T> puffer_;
    std::size_t kopf_ = 0;
    std::size_t anzahl_ = 0;
};

void test() {
    RingBuffer<int> rb(3);
    assert(rb.capacity() == 3 && rb.size() == 0);
    rb.push(1); rb.push(3); rb.push(4);
    assert(rb.peek() == 1 && rb.size() == 3);
    assert(rb.pop() == 1); assert(rb.pop() == 3); assert(rb.pop() == 4);
    assert(!rb.pop().has_value());

    for(int x : {10, 20, 30, 40, 50}) { rb.push(x); }
    assert(rb.pop() == 30); assert(rb.pop() == 40); assert(rb.pop() == 50);
    assert(!rb.pop().has_value());

    RingBuffer<std::string> heer(2);
    heer.push("Ork 1"); heer.push("Ork 2"); heer.push("Nazgul");
    assert(heer.peek() == "Ork 2");
}

int main() {
    test();
    std::cout << "Alle Tests bestanden!" << std::endl;
}
