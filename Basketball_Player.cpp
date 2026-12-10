#include "Basketball_Player.h"
#include <string>
using namespace std;

double Basketball_Player::get_usage() const 
{
    return usage;
}

double Basketball_Player::get_one_point_rate() const 
{
    return one_point_rate;
}

double Basketball_Player::get_two_point_rate() const 
{
    return two_point_rate;
}

double Basketball_Player::get_two_point_prop() const 
{
    return two_point_prop;
}
