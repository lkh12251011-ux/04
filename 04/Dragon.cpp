#include "Dragon.h"
#include "IPlayer.h"
#include <iostream>
using namespace std;


Dragon::Dragon() :Monster("Dragon")
{ 
 cout << "Dragon이 나타났습니다" << endl;
 HP = 1000;
 AT = 2000;
 SP = 300;
 DF = 500;
}
void Dragon::attackPlayer(IPlayer* player)
{
    std::cout << Monstername << "의 공격!" << std::endl;
    player->takeDamage(AT);
}
void Dragon::takeDamage(int damage)
{
    damage -= DF;
    if (damage < 0) damage = 0;

    HP -= damage;
    std::cout << Monstername << "(이)가 " << damage << " 데미지를 받았습니다!" << std::endl;
}
