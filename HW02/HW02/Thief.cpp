#include "Thief.h"
#include <iostream>
using namespace std;

Thief::Thief(string nickname) : Player(nickname) {
	job_name = "도적";
	cout << "도적으로 전직하였습니다." << endl;
	HP = 40;
	MP = 0;
	power = 120;
	defence = 50;
	CRIT_Rate = 50.0f;
	CRIT_DMG = 150;
	Intelligence = 120;
	Stamina = 120;
}
void Thief::attack() {
	cout << "단검을 휘두릅니다." << endl;
}