#pragma once
#include "Team.h"

//重复模拟若干场，胜率等于胜场除以场数。
class Simulator {
public:
    Simulator(Team A, Team B, int N, int L)
        :teamA(A),
        teamB(B),
        games(N),
        regulationLimit(L),
        winA(0),
        winB(0){};
    Simulator();
    void run();//模拟game场比赛
    int get_games() const;
    int get_winA() const;
    int get_winB() const;
    double get_win_rateA() const;
    double get_win_rateB() const;

private:
    Team teamA;
    Team teamB;
    int games;
    int regulationLimit;
    int winA;
    int winB;
};
