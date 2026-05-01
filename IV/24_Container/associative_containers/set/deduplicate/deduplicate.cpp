#include <iostream>
#include <set>
#include <vector>
#include <random>

// yes, you should not include a .cpp file
// These files are compiled on their own however 
// (they also have to be, since they usually each carry a entry point)
// so it's fine
// In a real project you would only include a header
// And unleash some *makefile magic* to compile all units together

#include "../printSet.cpp" 

using std::cout; using std::set; using std::vector;
using std::string;


vector<int> getRandomIntVector(int size, int maxNumberInclusive) {
    std::random_device rd; // get slow randomness device
    std::mt19937 mt (rd()); // seed faster randomness device with that one
    std::uniform_int_distribution dist (1, maxNumberInclusive); // includes 1 and 10

    vector<int> randomNumbers (size);
    for(int i=0; i<randomNumbers.size(); i++) {
        randomNumbers[i] = dist(mt);
    }

    return randomNumbers;
}

int main() {
    
    vector<int> randomNumbers = getRandomIntVector(100, 20); // gets 100 numbers from 1 (inc) to 20 (inc)
    cout << randomNumbers << "\n\n"; // more than 20 numbers -> there are duplicates

    set<int> deduplicate{randomNumbers.begin(), randomNumbers.end()};
    cout << deduplicate << "\n"; // maximum 20 numbers -> there are no duplicates

}