#include <iostream>
#include <map>

using std::cout; using std::string; using std::map;

/* 

string find7(const map<int, string>& data) {
    return data[7];
}

// Cannot work, because the map is const but operator[] not
// operator[] WOULD CREATE A NEW PAIR IF NO MATCHING ONE WAS FOUND

*/

string find5(const map<int, string>& data) {
    auto it = data.find(5);
    return it == data.end() ? string{} : it->second;
}

int main() {

}