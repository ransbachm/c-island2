#include <iostream>
#include <sstream>
#include <thread>
#include <mutex>
#include <random>
#include <vector>


#include "CircleIt.hpp"
#include "util.hpp"
// #include "lib/util.hpp" would be better but i'm not making that makefile

using std::string; using std::cout; using std::thread;
using std::vector; using std::chrono::milliseconds;

using std::literals::string_literals::operator""s;
using std::chrono_literals::operator""ms;

using namespace pgnhd;

class LoadingBar {
    int length_;
    int percent_filled_;
    CircleIt ci_;
    mutable std::mutex mx; // locks entire object, could even be modified in a const method
public:
    LoadingBar(int length) : length_{length}, percent_filled_{0} {}
    LoadingBar() : LoadingBar(20) {}

    void update() {
        std::lock_guard {mx};

        string filled = (((percent_filled_ / 100.0) * length_ -1) * "="s); // -1 for spinner
        string nonfilled = (((length_ - filled.size())-1) * " "s);

        cout << "\r";
        if(percent_filled_ < 100) {
            cout << "\033[1;33m[" << filled << *(ci_++) << nonfilled << " " 
                << "\033[1;33m] " << percent_filled_ << "%" << std::flush;
        } else {
            cout << "\033[1;32m[" << filled <<  ("="s*1) << nonfilled << "] 100% | Done!\033[0m" << std::flush;
        }

    }

    void add(int ammount) {
        std::lock_guard {mx};
        percent_filled_ += ammount;
    }

    bool isDone() const {
        std::lock_guard {mx};
        return percent_filled_ >= 100;
    }
};


std::thread makeUpdateThread(LoadingBar& bar, int lowerInc, int upperInc, milliseconds interval) {
    return std::thread {[=, &bar] {
        while(!bar.isDone()) {
            bar.add(randomInt(lowerInc, upperInc));
            std::this_thread::sleep_for(interval);
        }
    }};
}


int main() {

    cout << "Text before\n"; // newline is needed, the bar replaces the current line

    // DO NOT write to std::cout before being done with this bar
    // It's not dangerous but will mess up the output
    LoadingBar bar {50}; 

    vector<thread> uThreads{};
    uThreads.push_back(makeUpdateThread(bar, 0, 5, 500ms));
    uThreads.push_back(makeUpdateThread(bar, 0, 10, 1000ms));
    uThreads.push_back(makeUpdateThread(bar, 0, 2, 100ms));

    while(!bar.isDone()) {
        bar.update();
        std::this_thread::sleep_for(10ms);
    }
    bar.update(); // Always show the bar in it's 100% done status
    cout << "\n";
    cout << "Text after\n"; //
    for(auto& t : uThreads) t.join(); // could take a while
}