#include "Magician.h"
#include "Monster.h"
#include <iostream>


Magician::Magician(std::string nickname,Inventory* inventory) : BasePlayer(nickname,"마법사",inventory)
{
	std::cout << "마법사로 전직했습니다" << std::endl;
	Level = 1;
	HP = 50;
	MP = 100;
	AT = 125;
	DF = 50;
	SP = 30;
}
void Magician::attackMonster(Monster* monster)
{
	std::cout << nickname << "의 공격!" << std::endl;

	monster->takeDamage(AT);

	std::cout << monster->getMonstername() << " HP: " << monster->getHP() << std::endl;

	if (monster->isDead())
		std::cout << "몬스터를 처치했습니다!" << std::endl;
}
void Magician::useSkill(Monster* monster)
{
    if (MP < 50)
    {
        std::cout << "MP가 부족합니다!" << std::endl;
        return;
    }

    MP -= 50;

    std::cout << nickname << "이(가) 파이어볼을 사용했습니다!" << std::endl;

    monster->takeDamage(AT * 2);

    std::cout << monster->getMonstername() << " HP: " << monster->getHP() << std::endl;

    if (monster->isDead())
    {
        std::cout << "몬스터를 처치했습니다!" << std::endl;
    }
}
void Magician::training()
{
    Level++;
    AT += 20;
    MP += 30;


    std::cout << "훈련 완료!" << std::endl;
}
