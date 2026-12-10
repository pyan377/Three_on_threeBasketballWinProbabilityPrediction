#include "Simulator.h"
#include "Game.h"

Simulator::Simulator()
{
    teamA=Team();
    teamB=Team();
    games=1000;
    regulationLimit=60;
    winA=0;
    winB=0;
}

void Simulator::run() {//模拟games场比赛
    winA = 0;
    winB = 0;
    for (int i = 0; i < games; ++i) {
        Game game(teamA, teamB, regulationLimit);
        const GameResult result = game.play();
        if (result.winner == 0) {
            winA++;
        } else {
            winB++;
        }
    }
}

int Simulator::get_games() const {
    return games;
}

int Simulator::get_winA() const {
    return winA;
}

int Simulator::get_winB() const {
    return winB;
}

double Simulator::get_win_rateA() const {
    double rate = static_cast<double>(winA) / games;
    return rate;
}

double Simulator::get_win_rateB() const {
    double rate = static_cast<double>(winB) / games;
    return rate;
}
