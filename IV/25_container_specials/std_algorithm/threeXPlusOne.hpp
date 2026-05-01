#pragma once

namespace pgnhd {
    int threeXPlusOne(unsigned int n);

    struct AllThreeXPlusOne {
        mutable unsigned int lastN_0 = 1;
        int operator()() const;
    };
}