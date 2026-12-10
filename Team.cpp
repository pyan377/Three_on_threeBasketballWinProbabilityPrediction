#include "Team.h"
#include <cstdlib>
using namespace std;

Team::Team()
{
    player1=Basketball_Player();
    player2=Basketball_Player();
    player3=Basketball_Player();
    defense=0.0;
    score=0;
}

double Team::get_defense() const 
{
    return defense;
}

int Team::get_score() const 
{
    return score;
}

//重置得分
void Team::reset_score() 
{
    score = 0;
}

//增加得分
void Team::add_score(int points) 
{
    score += points;
}

//按三名球员的出手占比选择投手
const Basketball_Player& Team::select_shooter() const
{
    double roll = rand() / (RAND_MAX + 1.0);//随机数在0到1之间
    if (roll < player1.get_usage()) {
        return player1;
    }
    else if (roll < player1.get_usage() + player2.get_usage()) {
        return player2;
    }
    else{
        return player3;
    }
}
