#include "Robbery.h"
#include "IPlayer.h"
#include <iostream>
using namespace std;

Robbery::Robbery() : Monster("Robbery")
{
    cout << "Robbery가 나타났습니다" << endl;
	HP = 300;
	AT = 70;
	SP = 100;
	DF = 20;
}
void Robbery::attackPlayer(IPlayer* player)
{
	std::cout << Monstername << "의 공격!" << std::endl;
	player->takeDamage(AT);
}
void Robbery::takeDamage(int damage)
{
	damage -= DF;
	if (damage < 0) damage = 0;

	HP -= damage;
	std::cout << Monstername << "(이)가 " << damage << " 데미지를 받았습니다!" << std::endl;
}
