#include "PlayerUI.h"
#include "IPlayer.h"
#include "Inventory.h"
#include <iostream>

void PlayerUI::ShowPlayerStatus(IPlayer& player)
{
    std::cout << "스탯" << std::endl;
    std::cout << "이름: " << player.getnickname() << std::endl;
    std::cout << "직업: " << player.getjobname() << std::endl;
    std::cout << "Level: " << player.getLevel() << std::endl;
    std::cout << "HP: " << player.getHP() << std::endl;
    std::cout << "MP: " << player.getMP() << std::endl;
    std::cout << "공격력: " << player.getAT() << std::endl;
    std::cout << "방어력: " << player.getDF() << std::endl;
    std::cout << "속도: " << player.getSP() << std::endl;
}
