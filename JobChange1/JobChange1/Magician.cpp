#include "Magician.h"
#include "Monster.h"
#include <iostream>

Magician::Magician(std::string nickname) 
	: Player(nickname)
{
	jobname = "마법사";
	level = 1;
	HP = 100;
	MP = 80;
	power = 23;
	defence = 5;
	accuracy = 85;
	speed = 12;
}

void Magician::attack()
{
	std::cout << "마법사의 기본 공격: 마법 화살을 쏩니다!" << std::endl;
}

void Magician::attack(Monster* monster)
{
	int damage = power - monster->getDefence();

	if (damage <= 0)
	{
		damage = 1;
	}

	std::cout << nickname << "이(가) " << monster->getName() << "에게 마법 화살을 쏴서 "
		 << damage << "만큼의 피해를 입혔다!" << std::endl;

	int newHP = monster->getHP() - damage;

	if (newHP < 0)
	{
		newHP = 0;
	}

	monster->setHP(newHP);

	if (monster->getHP() > 0)
	{
		std::cout << monster->getName() << "의 남은 HP " << monster->getHP() << std::endl;
	}
	else
	{
		std::cout << nickname << "이(가) " << monster->getName() << "와(과)의 전투 끝에 승리했습니다!" << std::endl;
	}


}