#include "threeXPlusOne.hpp"

namespace pgnhd {
    int threeXPlusOne(unsigned int n, int steps) {
        if (n == 1) return steps;
        else if (n % 2 == 0) return threeXPlusOne(n / 2, ++steps);
        else return threeXPlusOne(n * 3 + 1, ++steps);
    }

    int threeXPlusOne(unsigned int n) {
        return threeXPlusOne(n, 0);
    }

    // struct AllThreePlusOne
    int AllThreeXPlusOne::operator()() const {
        return threeXPlusOne(lastN_0++);
    }
}