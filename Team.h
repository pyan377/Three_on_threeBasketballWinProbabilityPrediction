#pragma once
#include "Basketball_Player.h"
#include <string>
using namespace std;

//球队由 3 名球员组合而成，防守强度属于整队
class Team {
public:
    Team(Basketball_Player p1, Basketball_Player p2, Basketball_Player p3, double defense)
        :player1(p1),
        player2(p2),
        player3(p3),
        defense(defense){};
    Team();
    double get_defense() const;//防守强度
    int get_score() const;//当前得分
    void add_score(int points);//增加得分
    void reset_score();//重置得分
    const Basketball_Player& select_shooter() const;//按三名球员的出手占比选择投手

private:
    Basketball_Player player1;
    Basketball_Player player2;
    Basketball_Player player3;
    double defense;
    int score;
};
