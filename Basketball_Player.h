#pragma once

#include "Player.h"
using namespace std;

class Basketball_Player : public Player {
    public:
        Basketball_Player(string n, double one, double two, double prop, double u)
            :Player(n),
            one_point_rate(one),
            two_point_rate(two),
            two_point_prop(prop),
            usage(u){};
        Basketball_Player::Basketball_Player()
            :Player(), one_point_rate(0.0), 
            two_point_rate(0.0), 
            two_point_prop(0.0), 
            usage(0.0){}
        double get_usage() const;//该球员在本队的出手占比
        double get_one_point_rate() const;//三分线内命中率
        double get_two_point_rate() const;//三分线外命中率
        double get_two_point_prop() const;//三分线外出手占比

    private:
        double one_point_rate;
        double two_point_rate;
        double two_point_prop;
        double usage;
};
