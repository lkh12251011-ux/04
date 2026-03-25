#include "Archer.h"
#include "Monster.h"
#include <iostream>


Archer::Archer(std::string nickname,Inventory*inventory) : BasePlayer(nickname,"궁수",inventory)
{
	std::cout << "궁수로 전직했습니다" << std::endl;
	Level = 1;
	HP = 50;
	MP = 50;
	AT = 150;
	DF = 50;
	SP = 75;

}
void Archer::attackMonster(Monster* monster)
{
	std::cout << nickname << "의 공격!" << std::endl;

	monster->takeDamage(AT);

	std::cout << monster->getMonstername() << " HP: " << monster->getHP() << std::endl;

	if (monster->isDead())
		std::cout << "몬스터를 처치했습니다!" << std::endl;
}
void Archer::useSkill(Monster* monster)
{
    if (MP < 50)
    {
        std::cout << "MP가 부족합니다!" << std::endl;
        return;
    }

    MP -= 50;

    std::cout << nickname << "이(가) 멀티샷을 사용했습니다!" << std::endl;

    monster->takeDamage(AT * 2);

    std::cout << monster->getMonstername() << " HP: " << monster->getHP() << std::endl;

    if (monster->isDead())
    {
        std::cout << "몬스터를 처치했습니다!" << std::endl;
    }
}
void Archer::training()
{
    Level++;
    AT += 30;
    MP += 10;
    SP += 10;

    std::cout << "훈련 완료!" << std::endl;
}

