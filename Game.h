#pragma once
#include "Team.h"

struct GameResult {
    int winner;
    int scoreA;
    int scoreB;
    int endType; 
};

// 一场三人篮球。常规时间先到21分，或回合用尽后分高者胜；平局则加时先得 2 分。
class Game {
public:
    Game(Team A, Team B, int L)
        :teamA(A),
        teamB(B),
        regulation_limit(L){};
    Game();
    GameResult play();//一场比赛
    int take_shot(int attack_right);//一次出手
    static double effective_rate(double base_rate, double opponent_defense);//受防守影响后的命中率

private:
    Team teamA;
    Team teamB;
    int regulation_limit;
};
