#pragma once
#include <sstream>

using std::string;

string operator*(string s, int mul);
string operator*(int mul, string s);

int randomInt(int lowerInc, int upperInc);