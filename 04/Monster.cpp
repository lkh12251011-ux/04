#include "Monster.h"
#include "IPlayer.h"
#include <iostream>


Monster::Monster(std::string Monstername)

    : Monstername(Monstername)
    , HP(200)
    , AT(30)
    , DF(30)
    , SP(30)
{
}
void Monster::attackPlayer(IPlayer* player)
{
    std::cout << Monstername << "의 공격!" << std::endl;
    player->takeDamage(AT);
}
void Monster::takeDamage(int damage)
{
    damage -= DF;
    if (damage < 0) damage = 0;

    HP -= damage;
    std::cout << Monstername << "(이)가 " << damage << " 데미지를 받았습니다!" << std::endl;
}
std::string Monster::getMonstername() const { return Monstername; }
int Monster::getHP() const { return HP; }
int Monster::getAT() const { return AT; }
int Monster::getDF() const { return DF; }
int Monster::getSP() const { return SP; }

bool Monster::isDead() const
{
    return HP <= 0;
}
void Monster::MonsterStatus()
{
    std::cout << "이름: " << Monstername << std::endl;
    std::cout << "HP: " << HP << std::endl;
    std::cout << "공격력: " << AT << std::endl;
    std::cout << "방어력: " << DF << std::endl;
    std::cout << "속도: " << SP << std::endl;
}
