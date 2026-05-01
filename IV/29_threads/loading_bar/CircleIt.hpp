#pragma once
#include <string>

namespace pgnhd {
    class CircleIt {
        const static std::string CHARS;
        int crr_;
    public:
        CircleIt();
        CircleIt(char startAt);

        CircleIt& operator++(int); // postfix
        std::string operator*();
        friend bool operator!=(const CircleIt& a, const CircleIt& b);
    };
}