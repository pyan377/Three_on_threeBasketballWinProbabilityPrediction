#pragma once

#include <string>
using namespace std;

class Player {
    public:
        Player(string n):name(n){};
        Player();
        string get_name() const;

    private:
        string name;
};
