#include "Monster.h"
#include <iostream>

Monster::Monster(std::string name) 
	: name(name)  //Initializer List
	,HP(10)
	,power(30)
	,defence(10)
	,speed(10) 
{
}

std::string Monster::getName()
{
	return name;
}
int Monster::getHP()
{
	return HP;
}
int Monster::getDefence()
{
	return defence;
}

void Monster::setName(std::string name)
{
	this->name = name;
}
void Monster::setHP(int newHP)
{
	HP = newHP;
}
void Monster::setDefence(int defence)
{
	this->defence = defence;
}




void Monster::attack(Player* player)
{
	int damage = power - player->getDefence();

	if (damage <= 0)
	{
		damage = 1;
	}
	
	std::cout << name << "가 부패한 팔을 휘둘렀다!" << std::endl
		<< player->getNickname() << "이(가) " << damage << "의 피해를 입었다!" << std::endl;

	int newHP = player->getHP() - damage;

	if (newHP < 0)
	{
		newHP = 0;
	}

	player->setHP(newHP);

	if (player->getHP() > 0)
	{
		std::cout << player->getNickname() << "의 남은 HP: " << player->getHP() << std::endl;
	}
	else
	{
		std::cout << player->getNickname() << "이(가) " << name << "와(과)의 전투 끝에 사망했습니다." << std::endl;
	}


	
}