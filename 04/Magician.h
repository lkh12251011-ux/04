#pragma once
#include "BasePlayer.h"
#include <string>

class Monster;

class Magician : public BasePlayer
{
public:
	Magician(std::string nickname,Inventory* inventory);
	void attackMonster(Monster* monster)override;
	void useSkill(Monster* monster)override;
	void training() override;

};

