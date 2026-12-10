#include "Simulator.h"

#include <cstdlib>
#include <ctime>
#include <iostream>
#include <iomanip>

using namespace std;

int main() {

    //姓名，三分线内命中率，三分线外命中率，三分线外出手占比，出手占比
    Basketball_Player Stephen_Curry("Stephen Curry", 0.62, 0.43, 0.62, 0.40);
    Basketball_Player Klay_Thompson("Klay Thompson", 0.58, 0.42, 0.58, 0.35);
    Basketball_Player Draymond_Green("Draymond Green", 0.54, 0.31, 0.28, 0.25);

    Basketball_Player James_Harden("James Harden", 0.61, 0.36, 0.48, 0.45);
    Basketball_Player Chris_Paul("Chris Paul", 0.64, 0.37, 0.32, 0.35);
    Basketball_Player Capela("Capela", 0.72, 0.18, 0.05, 0.20);

    Team Warriors(Stephen_Curry, Klay_Thompson, Draymond_Green, 0.05);
    Team Rockets(James_Harden, Chris_Paul, Capela, 0.05);

    Simulator simulator(Warriors, Rockets, 1000, 60);
    simulator.run();

    cout << "\ncount:" << simulator.get_games() <<endl;
    cout << "Warriors wins:" << simulator.get_winA()<<endl;
    cout << "rate:" << simulator.get_win_rateA() <<endl;
    cout << "Rockets wins:" << simulator.get_winB()<<endl;
    cout << "rate:" << simulator.get_win_rateB() <<endl;
    return 0;
}
