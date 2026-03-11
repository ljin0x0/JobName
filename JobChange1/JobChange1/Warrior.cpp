#include "Warrior.h"
#include "Monster.h"
#include <iostream>

//Warrior::Warrior(std::string nickname) //Warrior의 생성자 구현
//{
	//this->nickname = nickname; //매개변수 nickname과 멤버변수 nickname을 구분하기 위해 this->사용
								//this->현재 객체의 멤버 변수 = 생성자에서 전달된 매개변수;
	//jobname = "전사";
	//level = 1;
	//HP = 150;
	//MP = 30;
	//power = 20;
	//defence = 15;
	//accuracy = 80;
	//speed = 10;
//}

Warrior::Warrior(std::string nickname) 
	: Player(nickname) //Initializer List, Player를 nickname으로 초기화
{
	jobname = "전사";      //생성자 구현
	level = 1;           
	HP = 100;
	MP = 30;
	power = 5;
	defence = 15;
	accuracy = 80;
	speed = 10;
}

void Warrior::attack() //Player에서 선언된 순수 가상 함수 attack()을  Warrior에서 구현
{
	std::cout << "전사의 기본 공격: 검을 휘두릅니다!" << std::endl;
}

void Warrior::attack(Monster* monster)
{
	int damage = power - monster->getDefence();

	if (damage <= 0)
	{
		damage = 1;
	}

	std::cout << nickname << "이(가) " << monster->getName() << "에게 검을 휘둘러 "
		 << damage << "만큼의 피해를 입혔다!" << std::endl;

	int newHP = monster->getHP() - damage;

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
		std::cout << nickname << "이(가) " << monster->getName() << "와(과)의 전투 끝에 승리했습니다!" << std::endl;
	}
}