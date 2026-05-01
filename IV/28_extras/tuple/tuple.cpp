#include <iostream>
#include <tuple>
#include <set>

using std::string; using std::cout; using std::tuple;
using std::tie; using std::make_tuple; using std::string;
using std::set;

tuple<char, char, char> charAndNextTwo(char c) { // auto also can be used sometimes as return value
    return make_tuple(c, c+1, c+2); // use make_tuple for returning
}

struct Book {
    string author_;
    string title_;
    int publishDate_;

    bool operator<(const Book& o) const {
        return tie(author_, title_, publishDate_) < tie(o.author_, o.title_, o.publishDate_);
    }

    friend std::ostream& operator<<(std::ostream& os, const Book& book);
};

std::ostream& operator<<(std::ostream& os, const Book& book) {
    return os << "Book{" << book.author_ << ", " << book.title_ <<
         ", " << book.publishDate_ << "}";
}

int main() {
    // std::make_tuple
    auto [first, second, third] = charAndNextTwo('X');
    std::cout << first << " | " << second << " | " << third << "\n";

    auto [one, two, three] = charAndNextTwo(1); // also works with numbers
    std::cout << +one << " | " << +two << " | " << +three << "\n"; // the plus forces display as number



    //// std::tie
    Book b1 {"Athur", "Something about something", 1978};
    Book b2 {"Athur", "Something about another thing", 1978};
    Book b3 {"Athur", "Something about another thing", 1997};

    Book b4 {"Ben", "An actual book", 0};

    cout << std::boolalpha << (b1 < b2) << "\n";

    set<Book> books {b1, b2, b3, b4};
    for(const auto& crr : books) cout << crr << "\n";
    cout << "\n";
}

