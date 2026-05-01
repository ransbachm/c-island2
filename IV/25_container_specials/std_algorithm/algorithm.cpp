#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>
#include <cmath>

#include "threeXPlusOne.hpp"

using std::cout; using std::vector; using std::string;
using pgnhd::AllThreeXPlusOne;

constexpr int factorial(int n) { // note that constexpr cannot be used in this example
    if(n == 1) return 1;
    return n * factorial(n-1);
}

template<typename T>
std::ostream& operator<<(std::ostream& os, vector<T> vec) {
    for(const auto& elem : vec) {
        os << elem << " ";
    }
    return os;
}

int main() {
    vector<int> toFill (10);
    // fill vector with numbers
    std::generate(toFill.begin(), toFill.end(), AllThreeXPlusOne{});

    // output via copy
    std::copy(toFill.begin(), toFill.end(), std::ostream_iterator<int>(cout, " "));
    cout << "\n";

    // output via for_each
    std::for_each(toFill.begin(), toFill.end(), [](const auto& n) {cout << n << " ";});
    cout << "\n";

    // output all permutations of the string
    // note that the string is also compatible with the iterators
    string permutateMe = "AOS";
    int permutations = factorial(permutateMe.size());
    for(int i=0; i<permutations; i++) {
        cout << "[" << i+1 << "] " << permutateMe << "\n";
        std::next_permutation(permutateMe.begin(), permutateMe.end());
    }

}