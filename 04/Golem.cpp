#include "Golem.h"
#include "IPlayer.h"
#include <iostream>
using namespace std;

Golem::Golem() :Monster("Golem")
{
	cout << "Golem이 나타났습니다" << endl;
    HP = 500;
	AT = 150;
	SP = 50;
	DF = 100;
}
void Golem::attackPlayer(IPlayer* player)
{
	std::cout << Monstername << "의 공격!" << std::endl;
	player->takeDamage(AT);	
}
void Golem::takeDamage(int damage)
{
	damage -= DF;
	if (damage < 0) damage = 0;

	HP -= damage;
	std::cout << Monstername << "(이)가 " << damage << " 데미지를 받았습니다!" << std::endl;
}
