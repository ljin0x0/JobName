#pragma once
#include "player.h"

class Magician:public Player //Player 클래스를 상속받는다
{
public:
	Magician(std::string nickname); //Magician 생성자 선언
	void attack() override; //순수 가상 함수를 Magician에서 구현하겠다
	void attack(Monster* monster);

};

