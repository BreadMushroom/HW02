#include "Magician.h"
#include <iostream>
using namespace std;

Magician::Magician(string nickname) : Player(nickname) {
	job_name = "마법사";
	cout << "마법사로 전직하였습니다." << endl;
	HP = 40;
	MP = 100;
	power = 150;
	defence = 50;
	CRIT_Rate = 10.0f;
	CRIT_DMG = 300;
	Intelligence = 140;
	Stamina = 70;
}
void Magician::attack() {
	cout << "마법을 시전합니다." << endl;
}