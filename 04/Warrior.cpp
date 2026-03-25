#include "Warrior.h"
#include "Monster.h"
#include <iostream>


Warrior::Warrior(std::string nickname, Inventory* inventory):BasePlayer(nickname, "전사", inventory)
{
    std::cout << "전사로 전직했습니다" << std::endl;
	Level = 1;
	HP = 100;
	MP = 50;
	AT = 100;
	DF = 100;
	SP = 50;
}

void Warrior::attackMonster(Monster* monster)
{
    std::cout << nickname << "의 공격!" << std::endl;

    monster->takeDamage(AT);

    std::cout << monster->getMonstername() << " HP: " << monster->getHP() << std::endl;

    if (monster->isDead())
        std::cout << "몬스터를 처치했습니다!" << std::endl;
}

void Warrior::useSkill(Monster* monster)
{
    if (MP < 50)
    {
        std::cout << "MP가 부족합니다!" << std::endl;
        return;
    }

    MP -= 50;

    std::cout << nickname << "이(가) 회전베기를 사용했습니다!" << std::endl;

    monster->takeDamage(AT * 2);

    std::cout << monster->getMonstername() << " HP: "<< monster->getHP() << std::endl;

    if (monster->isDead())
    {
        std::cout << "몬스터를 처치했습니다!" << std::endl;
    }
}
void Warrior::training()
{
    Level++;
    AT += 10;
    HP += 20;
    MP += 5;

    std::cout << "훈련 완료!" << std::endl;
}

