#include "Player.h"
#include <iostream>

Player::Player(std::string nickname)
{
    this->nickname = nickname;
}

void Player::printPlayerStatus()
{
    std::cout << "------------------------------------" << std::endl;
    std::cout << "* 현재 능력치" << std::endl;
    std::cout << "닉네임: " << nickname << std::endl;
    std::cout << "Lv. " << level << std::endl;
    std::cout << "HP: " << HP << std::endl;
    std::cout << "MP: " << MP << std::endl;
    std::cout << "공격력: " << power << std::endl;
    std::cout << "방어력: " << defence << std::endl;
    std::cout << "정확도: " << accuracy << std::endl;
    std::cout << "속도: " << speed << std::endl;
    std::cout << "------------------------------------" << std::endl;
}


std::string Player::getNickname()
{
    return nickname;
}
int Player::getDefence()
{
    return defence;
}
int Player::getHP()
{
    return HP;
}

void Player::setHP(int newHP)
{
    HP = newHP;
}