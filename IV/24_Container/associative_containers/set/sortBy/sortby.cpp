#include <iostream>
#include <set>

#include "../printSet.cpp"

using std::cout; using std::string; using std::set;


struct Animal {
    int weight_;
    string name_;
    int id_;

    bool operator<(const Animal& other) const {
        return weight_ < other.weight_;
    }
};


std::ostream& operator<<(std::ostream& os, Animal anim) {
    return os << "[" 
            << anim.weight_ << ", "
            << anim.name_ + ", "
            << anim.id_
            << "]";
}

int main() {
    Animal horse {100, "Horse", 1};
    Animal cat {10, "Cat", 2};
    Animal fly {0, "Fly", 3};
    Animal rabbit {5, "Rabbit", 4};
    Animal similarToRabbitAnimal {5, "Almost Rabbit", 5}; // will get deduplicated if sorting by weight


    // sorted by default operator< (weight)
    set<Animal> anims {fly, cat, rabbit, horse, similarToRabbitAnimal};
    cout << anims << "\n";

    // sorted by id_
    auto cmp = [](auto f, auto s){return f.id_<s.id_;};
    set<Animal, decltype(cmp)> animsById {cmp};
    animsById.insert({fly, cat, rabbit, horse, similarToRabbitAnimal});
    cout << animsById << "\n";

    auto elem = animsById.find(fly);
    if(elem!=animsById.end()) {
        cout << "Found it : " << *elem << "\n";
    } else {
        cout << "Elem was not found";
    }

    auto notInList = animsById.find(Animal{200, "Elephant", 6});
    if(notInList!=animsById.end()) {
        cout << "Something went wrong" << *notInList << "\n";
    } else {
        cout << "Missing element was not found (success)\n";
    }

}