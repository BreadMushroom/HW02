#include "Warrior.h"
#include <iostream>
using namespace std;

Warrior::Warrior(string nickname) : Player(nickname) {
	job_name = "전사";
	cout << "전사로 전직하였습니다." << endl;
	HP = 80;
	MP = 0;
	power = 100;
	defence = 100;
	CRIT_Rate = 20.0f;
	CRIT_DMG = 150;
	Intelligence = 100;
	Stamina = 100;
}
void Warrior::attack() {
	cout << "검술을 시전합니다." << endl;
}
   