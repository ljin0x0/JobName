#pragma once
#include <string>

class Monster;

class Player
{
public:
	Player(std::string nickname);

	virtual void attack() = 0;
	void printPlayerStatus();

	virtual void attack(Monster* monster) = 0;
	
	std::string getNickname();
	int getDefence();
	int getHP();

	void setHP(int newHP);

protected:
	std::string nickname;
	std::string jobname;
	int level;
	int HP;
	int MP;
	int power;
	int defence;
	int accuracy;
	int speed;
};
