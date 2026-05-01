#include <iostream>

// chap 26.3

struct FibIter {
    int prev_;
    int curr_;
    FibIter() : prev_{0}, curr_{1} {}
    explicit FibIter(int curr) : prev_{}, curr_{curr} {}

    FibIter& operator++() {
        auto tmp = prev_ + curr_;
        prev_ = curr_;
        curr_ = tmp;
        return *this;
    }

    int operator*() {return curr_;}

    friend bool operator!=(const FibIter& a, const FibIter& b) {
        return a.curr_ < b.curr_ || a.prev_ >= b.curr_;
    }
};

struct FibIterRange {
    int high_;
    FibIterRange(int high) : high_{high} {}
};

FibIter begin(const FibIterRange& fibs) {
    return FibIter{};
}

FibIter end(const FibIterRange& fibs) {
    return FibIter{fibs.high_};
}


int main() {
    FibIterRange range {1000}; // calculates numbers up to 1000
    for(auto f : range) // uses the free end and begin functions
        std::cout << f << "\n"; // uses operator*
}