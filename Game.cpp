#include "Game.h"

#include <algorithm>
#include <cstdlib>
#include <stdexcept>

using namespace std;

Game::Game()
{
    teamA=Team();
    teamB=Team();
    regulation_limit=60;
}

//有效命中率
double Game::effective_rate(double base_rate, double opponent_defense) {
    return base_rate * (1.0 - opponent_defense);
}

//一次出手得分
int Game::take_shot(int attack_right) {
    Team& attack_team = attack_right == 0 ? teamA : teamB;//进攻方
    Team& defense_team = attack_right == 0 ? teamB : teamA;//防守方
    const Basketball_Player& shooter = attack_team.select_shooter();//选择投手
    const bool outside = rand() / (RAND_MAX + 1.0) < shooter.get_two_point_prop();//是否三分线外出手
    const double b_rate = outside ? shooter.get_two_point_rate() : shooter.get_one_point_rate();
    const double e_rate = effective_rate(b_rate, defense_team.get_defense());

    if (rand() / (RAND_MAX + 1.0) < e_rate) {//命中
        const int points = outside ? 2 : 1;
        attack_team.add_score(points);
        return points;
    }
    return 0;
}

//一场比赛
GameResult Game::play() {
    teamA.reset_score();
    teamB.reset_score();

    int attack = rand() / (RAND_MAX + 1.0) < 0.5 ? 0 : 1;//初始球权
    int i_attack = attack;
    int count = 0;

    while (count < regulation_limit && teamA.get_score() < 21 && teamB.get_score() < 21) {
        take_shot(attack);
        const int attack_score = (attack == 0) ? teamA.get_score() : teamB.get_score();
        if (attack_score >= 21) {
            return GameResult{attack, teamA.get_score(), teamB.get_score(), 0};
        }
        attack = ( attack == 0) ? 1 : 0;//交换球权
        count++;
    }

    //10分钟获胜
    if (teamA.get_score() != teamB.get_score()) {
        const int winner = teamA.get_score() > teamB.get_score() ? 0 : 1;
        return GameResult{winner, teamA.get_score(), teamB.get_score(), 1};
    }

    //加时获胜：加时比分从 0 开始，先得到 2 分的一队获胜。
    int overtime_score[2] = {0, 0};
    attack = (i_attack == 0) ? 1 : 0;
    while (overtime_score[0] < 2 && overtime_score[1] < 2) {
        overtime_score[attack] += take_shot(attack);
        if (overtime_score[0] >= 2 || overtime_score[1] >= 2) {
            break;
        }
        attack = (attack == 0) ? 1 : 0;
    }
    const int winner = overtime_score[0] >= 2 ? 0 : 1;
    return GameResult{winner, teamA.get_score(), teamB.get_score(), 2};
}
