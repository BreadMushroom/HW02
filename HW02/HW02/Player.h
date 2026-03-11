#pragma once
#include <iostream>
using namespace std;

class Player
{
 public:
	 Player(string nickname);

	 virtual void attack() = 0;
	 void printPlayerStatus();

     string getJobName();
     string getNickname();
     int getLevel();
     int getHP();
     int getMP();
     int getPower();
     int getDefence();
     float getCRIT_Rate();
     int getCRIT_DMG();
     int getIntelligence();
     int getStamina();


     void setNickname(string nickname);
     void setHP(int HP);
     void setMP(int MP);
     void setPower(int power);
     void setDefence(int defence);
     void setCRIT_Rate(int CRIT_Rate);
     void setCRIT_DMG(int CRIT_DMG);
     void setIntelligence(int getIntelligence);
     void setStamina(int getStamina);

protected:
    string job_name;
    string nickname;
    int level;
    int HP;
    int MP;
    int power;
    int defence;
    float CRIT_Rate;
    int CRIT_DMG;
    int Intelligence;
    int Stamina;

};

