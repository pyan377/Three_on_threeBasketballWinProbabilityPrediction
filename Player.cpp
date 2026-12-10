#include "Player.h"
#include <string>
using namespace std;

Player::Player()
{
    name="unknown";
}
    
string Player::get_name() const 
{
    return name;
}
