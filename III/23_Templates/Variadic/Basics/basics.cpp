#include <iostream>
#include <map>
#include <typeindex>

// output via template
template<typename T>
void output(std::ostream& os, T val) {
    static const std::map<std::type_index, std::string> type_names {
        {std::type_index(typeid(const char*)), "const char*"},
        {std::type_index(typeid(char)), "char"},
        {std::type_index(typeid(int)), "int"},
        {std::type_index(typeid(double)), "double"},
        {std::type_index(typeid(bool)), "bool"}
    };
    const std::string name = type_names.at(std::type_index(typeid(T)));
    os << name << ": " << val << "\n";
}

// recursive variadic template
template<typename First, typename ... Rest>
void output(std::ostream& os, First first, Rest ... rest) {
    output(os, first);
    output(os, rest ...);
}

int main() {
    output(std::cout, true);
    output(std::cout, 0, false, "false", 3.9, 'm');
}