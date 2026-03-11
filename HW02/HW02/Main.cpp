//Main.cpp
#include <iostream>
#include "Player.h"
#include "Warrior.h"
#include "Archer.h"
#include "Magician.h"
#include "Thief.h"

using namespace std;

int main(void)
{
	string weapon[] = { "장검", "활", "마법책", "단검" };
	int weapon_choice = 0;
	string nickname;

	Player* player = nullptr;

	cout << "이름을 작성해주세요.";
	cin >> nickname;
	
	while (player == nullptr)
	{
		cout << "좋아하는 무기를 선택해보세요" << endl;
		
		for (int i = 0; i < 4; i++) 
		{
			cout << (i + 1) << ". " << weapon[i] << endl;
		}

		cout << "선택: ";
		cin >> weapon_choice;

		switch (weapon_choice) {
		case 1:
			player = new Warrior(nickname);
			break;
		case 2:
			player = new Archer(nickname);
			break;
		case 3:
			player = new Magician(nickname);
			break;
		case 4:
			player = new Thief(nickname);
			break;
		default:
			cout << "잘못된 입력입니다. 1~4 사이의 번호로 선택해주세요." << endl;
			break;
		}

	
	}

	player->attack();
	player->printPlayerStatus();

	if (player != nullptr)
		delete player;

	return 0;
}