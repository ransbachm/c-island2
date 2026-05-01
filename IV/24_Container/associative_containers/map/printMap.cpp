#include <iostream>
#include <map>

using std::ostream; using std::pair; using std::map;

template<typename K, typename V, typename Cmp>
ostream& operator<<(ostream& os, const map<K, V, Cmp>& toPrint) {
    for(const auto& current : toPrint) {
        os << "[" << current.first << "] : " << current.second << "\n";
    }
    return os;
}