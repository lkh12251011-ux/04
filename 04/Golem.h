#pragma once
#include "Monster.h"

class INPlayer;

class Golem : public Monster
{
public:
	Golem();
	void attackPlayer(IPlayer* player) override;
	void takeDamage(int damage);
};

