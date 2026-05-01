#include <iostream>
#include <set>
#include <vector>
#include <iterator>

using std::vector; using std::set; using std::cout;


int main() {

    // length is 5, capacity 1 higher
    vector<int> numbers {1,2,3,4,5};

    int& num = numbers[4];
    cout << num << "\n"; // prints 5

    int& invalidNum = numbers[5];
    cout << invalidNum << "\n"; // undefined behaivour, no exception

    try {
        int exceptionNum = numbers.at(5);
    } catch(std::out_of_range e) {
        cout << "Exception : Numbers was out of range\n";
    }

    // operator[] can be used to assign values

    int& first = numbers[0];
    first = 200;
    std::cout << numbers[0] << "\n";

    // at the end the vector looks like this (printed with ostream iterator)
    std::copy(numbers.begin(), numbers.end(), std::ostream_iterator<int>(cout, ", "));
    cout << "\n";


}
