#include "Thief.h"
#include "Monster.h"
#include <iostream>

Thief::Thief(std::string nickname)
	:Player(nickname)
{
	jobname = "도적";
	level = 1;
	HP = 100;
	MP = 50;
	power = 18;
	defence = 10;
	accuracy = 95;
	speed = 20;

}

void Thief::attack()
{
	std::cout << "도적의 기본 공격: 단검으로 빠르게 찌릅니다!" << std::endl;
}

void Thief::attack(Monster* monster)
{
	int damage = power - monster->getDefence();

	if (damage <= 0)
	{
		damage = 1;
	}

	int thiefDamage = damage / 5;

	if (thiefDamage <= 0)
	{
		thiefDamage = 1;
	}

	for (int i = 0; i < 5; i++)
	{
		std::cout << nickname << "이(가) " << monster->getName() << "를 단검으로 빠르게 찔러 "
			<< damage << "만큼의 피해를 입혔다!" << std::endl;
	}

	int totalDamage = thiefDamage * 5;
	int newHP = monster->getHP() - totalDamage;

	if (newHP < 0)
	{
		newHP = 0;
	}

	monster->setHP(newHP);

	if (monster->getHP() > 0)
	{
		std::cout << monster->getName() << "의 남은 HP: " << monster->getHP() << std::endl;
	}
	else
	{
		std::cout << nickname << "이(가) " << monster->getName() << "와의 전투 끝에 승리했습니다!" << std::endl;
	}


}
