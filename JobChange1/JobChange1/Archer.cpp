#include "Archer.h"
#include "Monster.h"
#include <iostream>

Archer::Archer(std::string nickname)
	:Player(nickname)
{
	jobname = "궁수";
	level = 1;
	HP = 100;
	MP = 60;
	power = 17;
	defence = 7;
	accuracy = 90;
	speed = 18;
}

void Archer::attack()
{
	std::cout  << "궁수의 기본 공격: 화살을 발사합니다!" << std::endl;
}

void Archer::attack(Monster* monster)
{
	int damage = power - monster->getDefence();

	if (damage <= 0)
	{
		damage = 1;
	}

	int archerDamage = damage / 3;

	if (archerDamage <= 0)
	{
		archerDamage = 1;
	}

	for (int i = 0; i < 3; i++)
	{
		std::cout << nickname << "이(가) " << monster->getName() << "에게 화살을 발사해 "
			<< damage << "만큼의 피해를 입혔다!" << std::endl;
	}

	int totalDamage = archerDamage * 3;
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