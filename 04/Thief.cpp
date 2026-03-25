#include "Thief.h"
#include "Monster.h"
#include <iostream>


Thief::Thief(std::string nickname, Inventory* inventory) : BasePlayer(nickname,"도적", inventory)
{
	std::cout << "도적으로 전직했습니다" << std::endl;
	Level = 1;
	HP = 75;
	MP = 75;
	AT = 75;
	DF = 50;
	SP = 100;
}
void Thief::attackMonster(Monster* monster)
{
	std::cout << nickname << "의 공격!" << std::endl;

	monster->takeDamage(AT);

	std::cout << monster->getMonstername() << " HP: " << monster->getHP() << std::endl;

	if (monster->isDead())
		std::cout << "몬스터를 처치했습니다!" << std::endl;
}
void Thief::useSkill(Monster* monster)
{
    if (MP < 50)
    {
        std::cout << "MP가 부족합니다!" << std::endl;
        return;
    }

    MP -= 50;

    std::cout << nickname << "이(가) 단검투척을 사용했습니다!" << std::endl;

    monster->takeDamage(AT * 2);

    std::cout << monster->getMonstername() << " HP: " << monster->getHP() << std::endl;

    if (monster->isDead())
    {
        std::cout << "몬스터를 처치했습니다!" << std::endl;
    }
}
void Thief::training()
{
    Level++;
    AT += 5;
    HP += 10;
    MP += 10;
    SP += 10;
   
    std::cout << "훈련 완료!" << std::endl;
}
