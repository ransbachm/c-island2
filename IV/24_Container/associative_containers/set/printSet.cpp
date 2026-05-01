// it's easier to compile this way
// Don't include defintions (aka. cpp files) in a real project


#include <set>
#include <vector>
#include <iostream>
#include <sstream>

using std::vector; using std::set; using std::string;

// print vector
template<typename T>
std::ostream& operator<<(std::ostream& os, const vector<T>& vec) {
    os << "{";
    for(int i=0; i<vec.size(); ++i) {
        os << vec[i];
        if(i<vec.size()-1) { // if not last entry
            os << ", ";
        }
    }
    return os << "}";
}

// print set
template<typename T, typename Comp>
std::ostream& operator<<(std::ostream& os, const set<T, Comp>& set) {
    std::stringstream buf;
    buf << "{";
    bool hasContent = false;
    for(const T& elem : set) {
        buf << elem << ", ";
        hasContent = true;
    }

    string str {buf.str()};

    // if at least one element
    if(hasContent) {
        str = str.substr(0, str.length() - 2);
    }

    str += "}";
    return os << str;
}