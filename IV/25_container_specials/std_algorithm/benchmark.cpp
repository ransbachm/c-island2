#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>

#include "threeXPlusOne.hpp"

using std::cout; using std::string;
using std::chrono::milliseconds;
using pgnhd::AllThreeXPlusOne;


// commented out for VisualStudio

/*int main() {
    
    
    // gcc does not support this library right now
    // This was compiled in VisualStudio 2022 (Preview) with c++latest

    string textTemplate = "Searching at : {} current maximum is the number : {} with {} steps. "
        "Rate : {:L}/s and  {:.3f}% complete (until overflow)\n";

    auto lastMeasurement = std::chrono::high_resolution_clock::now();

    unsigned int maxIndex = 1;
    int maxValue = 0;

    for (int i = 1; i > 0; i++) {
        int crrVal = pgnhd::threeXPlusOne(i);

        if (crrVal > maxValue) {
            maxValue = crrVal;
            maxIndex = i;
        }

        constexpr int printInterval = 1'000'000;
        if (i % printInterval == 0) {
            auto now = std::chrono::high_resolution_clock::now();
            double millis = std::chrono::duration<double, std::milli>(now - lastMeasurement).count();
            lastMeasurement = now;
            int rate = printInterval / (millis / 1000);

            double overflowPercent = i / (pow(2, 8 * sizeof(unsigned int))) * 100;

            cout << format(textTemplate, i, maxIndex, maxValue, rate, overflowPercent);
        }
    }

}*/