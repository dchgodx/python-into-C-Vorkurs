#include <cassert>
#include <iostream>
#include <optional>
#include <vector>

template <typename T>
class RingBuffer {
public:
    explicit RingBuffer(std::size_t capacity) : puffer_(capacity) {}

    void push(const T& e) {
        // TODO
    }
    std::optional<T> pop() {
        // TODO
        return std::nullopt;
    }
    std::optional<T> peek() const {
        // TODO
        return std::nullopt;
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
}

int main() {
    test();
    std::cout << "Alle Tests bestanden!" << std::endl;
}
