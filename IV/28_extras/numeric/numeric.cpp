#include <iostream>
#include <numeric>
#include <vector>

using std::cout; using std::accumulate; using std::vector;
using std::string;

template<class T>
std::ostream& operator<<(std::ostream& os, const vector<T>& vec) {
    for(auto elem : vec) {
        os << elem << " ";
    }
    return os;
}

int main() {
    vector<string> strings {"This", "is", "a", "sentence.", "I",
         "initially", "wanted to put", "lyrics here", "but that's", "probably a bad idea"};
    
    // only kind of works
    auto concatWithSpace = [](auto a, auto b) {return a + " " + b;};
    cout << accumulate(strings.begin(), strings.end(), string{""}, concatWithSpace) << "\n";

    // works really good
    vector<int> tenToOne;
    for(int i=0; i<10; ++i) tenToOne.push_back(10-i);
    cout << tenToOne << "\n";
    cout << "Sum : " << accumulate(tenToOne.begin(), tenToOne.end(), 0) << "\n"; 
    // the one will be ignored anyway (its neutral)   
    cout << "Length factorial : " << accumulate(tenToOne.begin(), tenToOne.end(), 1, std::multiplies<int>{}) << "\n";    

}