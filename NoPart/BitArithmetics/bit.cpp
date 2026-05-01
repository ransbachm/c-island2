#include <iostream>

// works up to long
template<typename T>
void printBits(T t) {
    size_t width = sizeof(T) * 8;
    long mask = (1L << (width-3));
    for(int i=width-1; i>=0; --i) {
        bool bit = (t >> i) & 1L;
        std::cout << bit;
        mask >>= mask;
    }
    std::cout << "\n";
}

int main() {
    // you can flip all bits in a variable by xor with -1 (all 1s)
    char num = 0b0001111;
    printBits(num);
    printBits((char) -1);
    // note that the -1 you xor with has to be at least of the same width
    // as the variables you are xoring 
    // in this case char is xored with int which is fine
    char allBitsFlipped = num ^ -1; // xor
    printBits(allBitsFlipped);
}