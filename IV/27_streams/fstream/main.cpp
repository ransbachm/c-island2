#include <iostream>
#include <vector>
#include <fstream>

using std::vector;

int main() {
    std::ifstream file("test.txt");
    if(!file) throw "file not found";
    std::ofstream filecopy ("backup.dat", std::ios::binary);
    if(!filecopy) throw "could not create file";

    file.seekg(0, std::ios::end); // sets at after last character
    auto size = file.tellg(); // index of current character -> length

    std::cout << "File size : " << size << " byte\n";
    file.seekg(0, std::ios::beg); // sets at beginning

    std::vector<char> buffer (size);

    file.read(buffer.data(), size);
    if(!file) throw "there was an error in reading the file";
    filecopy.write(buffer.data(), size);
    if(!filecopy) throw "there was an error in writing to the file";

}