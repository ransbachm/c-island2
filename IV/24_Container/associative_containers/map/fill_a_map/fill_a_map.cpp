#include <iostream>

#include "../printMap.cpp"

using std::ostream; using std::pair; using std::map;
using std::make_pair;

// via literal
namespace char_pair_literal{ // literaly should be in namespaces
    constexpr pair<char, char> operator"" _p(const char* s, size_t len) {
        return len==2 ? make_pair(s[0], s[1]) : make_pair('-', '-');
    }
}

// via implicit cast
struct R {
    char a_; int n_;
    R (char a, int n) : a_{a}, n_{n} {}
    operator pair<const char, int>() {return make_pair(a_, n_);};
};

int main() {
    // Constructor, make_pair
    map<int, int> nums {pair<int, int>{1,2}, make_pair(12, 14), make_pair(22,33)};
    std::cout << nums << "\n";

    // initializer list
    map<int, char> nums2 {{6, 'O'}, {2, 'B'}, {9, 'S'}};
    std::cout << nums2 << "\n";

    // custom literal
    using namespace char_pair_literal;
    map<char, char> nums3 {"ab"_p, "je"_p, "#*"_p};
    std::cout << nums3 << "\n";

    // implicit conversion
    map<char, int> nums4 {R('T', 1), R('B', 2), R('H', 553)};
    std::cout << nums4 << "\n";


}