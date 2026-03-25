#pragma once
#include "Monster.h"

class IPlayer;

class Robbery : public Monster
{
public:
	Robbery();

	void attackPlayer(IPlayer* player) override;
	void  takeDamage(int damage);
};

