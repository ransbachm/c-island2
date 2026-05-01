#include <sstream>
#include <random>

#include "util.hpp"

using std::string;

string operator*(string s, int mul) {
    std::stringstream stream;
    for(int i=0; i<mul; ++i) {
        stream << s;
    }
    return stream.str();
}

string operator*(int mul, string s) {
    return s * mul;
}

int randomInt(int lowerInc, int upperInc) { // yes, this method is slow and wasteful
    std::random_device rd; // get slow randomness device
    std::mt19937 mt (rd()); // seed faster randomness device with that one
    std::uniform_int_distribution dist (lowerInc, upperInc); // includes 1 and 10

    return dist(mt);
}