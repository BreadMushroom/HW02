#include "Player.h"

Player::Player(string nickname) : nickname(nickname) {
    
    this->level = 1;
    this->HP = 10;
    this->MP = 10;
    this->power = 10;
    this->defence = 10;
    this->CRIT_Rate = 5.0f;
    this->CRIT_DMG = 150;
    this->Intelligence = 10;
    this->Stamina = 10;
}

void Player::printPlayerStatus() {
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "Lv. " << level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << power << endl;
    cout << "방어력: " << defence << endl;
    cout << "치명타확률: " << CRIT_Rate << endl;
    cout << "치명타데미지: " << CRIT_DMG << endl;
    cout << "지능: " << Intelligence << endl;
    cout << "체력: " << Stamina << endl;
    cout << "------------------------------------" << endl;
}