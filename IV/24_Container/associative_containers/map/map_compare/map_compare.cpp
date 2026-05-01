#include <iostream>
#include <map>

#include <cstdio>

#include "../printMap.cpp"

using std::map;



int main() {
    auto comp = [](char a, char b) {return toupper(a) < toupper(b);};

    map<char, int, decltype(comp)> charmap {}; // this needs c++20 (g++ -> -std=c++20)

    charmap['a'] = 1; // Remember! : An index access allways retrieves or creates an entry
    charmap['b'] = 2; 
    charmap['c'] = 3;
    charmap['A'] = 4; // overwrites pos. 1 but actual index is not changed because it's equal



    std::cout << charmap << "\n";
    
}