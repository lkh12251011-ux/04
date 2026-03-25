#pragma once
#include "BasePlayer.h"
#include "Inventory.h"
#include <string>

class Monster;

class Thief : public BasePlayer
{
public:
	Thief(std::string nickname, Inventory* inventory);
	void attackMonster(Monster* monster)override;
	void useSkill(Monster* monster)override;
	void training() override;
};


