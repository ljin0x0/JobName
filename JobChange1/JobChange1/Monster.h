#pragma once
#include <string>
#include "player.h"

class Monster
{
public:
	Monster(std::string name);
	void attack(Player* player);

	std::string getName();
	int getHP();
	int getDefence();
	
	void setName(std::string name);
	void setHP(int newHP);
	void setDefence(int defence);


private:
	std::string name;
	int HP;
	int power;
	int defence;
	int speed;

};

