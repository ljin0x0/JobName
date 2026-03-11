#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"
#include "Monster.h"
#include <iostream>

int main()
{
	std::string jobs[] = { "전사", "마법사", "도적", "궁수" };
	int job_choice = 0;
	std::string nickname;

	Player* player = nullptr;

	std::cout << "* 닉네임을 입력하세요: ";
	std::cin >> nickname;

	std::cout << "<전직 시스템>" << std::endl;
	std::cout << nickname << "님, 환영합니다!" << std::endl;
	std::cout << "* 원하시는 직업을 선택하세요:	" << std::endl;
	
	for (int i = 0; i < 4; i++)
	{
		std::cout << (i + 1) << ". " << jobs[i] << std::endl;
	}

	std::cout << "선택: ";
	std::cin >> job_choice;

	while (job_choice < 1 || job_choice > 4)
	{
		std::cout << "잘못된 입력입니다. 다시 입력하세요." << std::endl << "선택: ";
		std::cin >> job_choice;
	}

	switch (job_choice)
	{
	case 1:
		player = new Warrior(nickname);
		break;
	case 2:
		player = new Magician(nickname);
		break;
	case 3:
		player = new Thief(nickname);
		break;
	case 4:
		player = new Archer(nickname);
		break;
	}

	
	player->printPlayerStatus();
	player->attack();
	std::cout << std::endl << "------------------------------------" << std::endl;
	
	Monster* monster = new Monster("언데드");

	std::cout << "* " << monster->getName() << "가 등장했다!" << std::endl << monster->getName() << "의 HP: " << monster->getHP() << std::endl;

	player->attack(monster);
	std::cout << std::endl;

	if (monster->getHP() > 0)
	{
		monster->attack(player);
		std::cout << std::endl;
	}

	player->printPlayerStatus();

	if (player != nullptr)
		delete player;
	if (monster != nullptr)
		delete monster;

	return 0;
}
