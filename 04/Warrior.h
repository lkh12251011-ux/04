#pragma once
#include "BasePlayer.h"
#include <string>

class Monster;

class Warrior : public BasePlayer
{
public:
	Warrior(std::string nickname, Inventory* inventory);
	void attackMonster(Monster* monster) override;
	void useSkill(Monster* monster) override;
	void training() override;
};

