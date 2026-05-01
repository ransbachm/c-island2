#include <sstream>
#include <iostream>

using std::string; using std::istringstream; using std::ostringstream;
using std::cout;


int main() {
    string data;
    // ostringstream test
    {
        ostringstream ostr;
        double dval = 3.1415;
        int ival = 4321;
        ostr << dval << " : " << ival;
        const string str = ostr.str();
        cout << str << std::endl;
    }

    // istringstream test
    {
        istringstream istr (data);
        string none;

        int dVal;
        int iVal;

        istr >> dVal >> none >> iVal;

        std::cout << dVal << " | " << dVal << std::endl;
    }
}