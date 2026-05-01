#include <string>

#include "CircleIt.hpp"

using std::string; 
using pgnhd::CircleIt;
using std::string_literals::operator""s;

const string CircleIt::CHARS = "|/-\\|/-\\";

CircleIt::CircleIt() : crr_{0} {};
CircleIt::CircleIt(char startAt) {
    auto pos = CHARS.find(startAt);
    if(pos == std::string::npos) {
        throw "no such state to begin in";
    }
    crr_ = pos;
};

CircleIt& CircleIt::operator++(int) { // postfix
    if(crr_ < CHARS.length()-1) {
        crr_++;
    } else {
        crr_ = 0;
    }
    return *this;
}

string CircleIt::operator*() {
    return "\033[1;31m"s + CHARS.at(crr_) + "\033[0m";
}

namespace pgnhd {
    bool operator!=(const CircleIt& a, const CircleIt& b) {
        return a.crr_ != b.crr_;
    }
}