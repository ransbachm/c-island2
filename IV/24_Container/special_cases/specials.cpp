#include <iostream>
#include <bitset>

int main() {
    std::bitset<8> bits;
    bits.set(3, true); // sets the 4. bit to 1
    bits.set(0); // sets all bits to 0
    bits.flip(); // flips all bits
    bits.reset(5); // sets the 6. bit to 0
    bits.reset(); // sets all bits to 0
    bits.set(6, 1);
    bits.set(7, 1);

    std::bitset<8> moreBits ("....XXXX", 8, '.', 'X'); // use . as 0 and X as 1
    std::cout << moreBits << "\n";

    std::cout << (bits | moreBits) << "\n";
    std::cout << (bits & moreBits) << "\n";
}