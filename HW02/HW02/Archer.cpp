#include "Archer.h"
#include <iostream>
using namespace std;

Archer::Archer(string nickname) : Player(nickname) {
	job_name = "궁수";
	cout << "궁수로 전직하였습니다." << endl;
	HP = 60;
	MP = 50;
	power = 150;
	defence = 80;
	CRIT_Rate = 20.f;
	CRIT_DMG = 120;
	Intelligence = 110;
	Stamina = 100;
}
void Archer::attack() {
	cout << "활시위를 당깁니다." << endl;
}