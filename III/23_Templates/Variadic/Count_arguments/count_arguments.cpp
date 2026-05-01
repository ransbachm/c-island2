#include <iostream>
template<typename ... T>
constexpr int countArguments(T ... t) {
    return sizeof ... (t);
}

int main() {
    std::cout << countArguments(1,2,3,4,5,6) << "\n";
    std::cout << countArguments("", "Hello World", 3,1,4,1,5,9,2) << "\n";
}