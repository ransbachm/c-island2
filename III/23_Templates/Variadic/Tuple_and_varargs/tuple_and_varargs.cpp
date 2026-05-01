#include <iostream>
#include <tuple>

template<typename ... Args>
auto convertToTuple(Args ... args) {
    return std::make_tuple(args...);
}

int main() {
    auto tuple = convertToTuple("a", 2, false);
    std::cout << std::get<2>(tuple) << "\n";
}