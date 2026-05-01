#include <iostream>
#include <iterator> // distance
#include <set> // multiset
#include <string>

using std::multiset; using std::cout; using std::string;

struct Song {
    Song(string name, string artist) : name_{name}, artist_{artist} {}
    string name_;
    string artist_;

    friend bool operator<(const Song& a, const Song& b) {
        return a.artist_ < b.artist_;
    }
};

struct SongCompare {
    bool operator() (const Song& a, const Song& b) const {
        return a.artist_ < b.artist_;
    }

    using is_transparent = std::true_type;
    bool operator() (const string& a,  Song& b) const {
        return a < b.artist_;
    }

    bool operator() (const Song& a, const string& b) const {
        return a.artist_ < b;
    }
};


int main() {
    multiset<int> data {2,2, 3,3,3,3, 80,80,80,80};
    auto where3 = data.equal_range(3);
    cout << "Ammount of threes: " << std::distance(where3.first, where3.second) << "\n";
    auto where8 = data.equal_range(8);
    cout << "Ammount of eights: " << std::distance(where8.first, where8.second) << "\n\n";

    multiset<Song, SongCompare> songs {Song{"Gaia", "Cepheid"}, Song{"Chronos", "Cepheid"}, Song{"Set Free", "Veorra"}, 
        Song{"Home", "Veorra"}, Song{"Scarlet rose", "sele-P"}, Song{"Goddess", "Cepheid"}};

    Song song {"asd", "asd"};


    // finds all songs in range
    auto eq = songs.equal_range(Song{"Does not matter", "Cepheid"});
    for(; eq.first != eq.second; eq.first++) {
        cout << eq.first->name_ << " - " << eq.first->artist_ << "\n";
    }

    // without creating an unnecessary temprary object+
    string a = "Cepheid";
    auto eq2 = songs.equal_range(a);


}

/*  */