#include <iostream>
#include <future>
#include <chrono>

using std::chrono::milliseconds;
using std::chrono_literals::operator""ms;
using std::async; using std::chrono::duration_cast;
using std::chrono::milliseconds; using std::cout;
using std::chrono::system_clock;

int asyncAdd(int a, int b, milliseconds extraMs) {
    std::this_thread::sleep_for(extraMs);
    return a+b;
}

int main() {
    auto three = async(std::launch::deferred, asyncAdd, 1, 2, 2000ms); // only starts execution when get is called
    auto four = async(std::launch::async, asyncAdd, 2, 2, 10ms); // startes executing immediately 
    auto minusOne = async(std::launch::async | std::launch::deferred, asyncAdd, -3, 2, 333ms); // lets lib. choose | default
    auto zero = async(asyncAdd, 5, -5, 39ms);

    cout << "Started\n";

    auto start = system_clock::now();
    int res = minusOne.get();
    auto end = system_clock::now();
    milliseconds dif = duration_cast<milliseconds> (end - start);

    cout << res << ", Took " << dif.count() << "ms\n"; // waits for the minus one thread

    cout << "Now waiting for the other tasks\n";
    four.get(); // explicitly wait
    // the other two tasks will be waited for in destructor
}