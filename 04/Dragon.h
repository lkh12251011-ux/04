#pragma once
#include "Monster.h"

class IPlayer;

class Dragon:public Monster
{
public:
	Dragon();
	void attackPlayer(IPlayer* player)override;
	void takeDamage(int damage);
};

