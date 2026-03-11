#pragma once
#include "Player.h"

class Warrior:public Player //Player 클래스를 상속받는다
{
public:
	Warrior(std::string nickname); //Warrior 생성자 선언
	void attack() override; //순수 가상 함수을 Warrior에서 구현하겠다
	void attack(Monster* monster);

};

