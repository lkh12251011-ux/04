#pragma once
#include "BasePlayer.h"
#include "Itemlist.h"
#include "Inventory.h"

class UseItem
{
public:
    void Use(BasePlayer& player, Inventory& inventory, Itemlist& itemlist, int id, int count)
    {
        if (inventory.GetItemCount(id) < count)
        {
            std::cout << "아이템이 부족합니다." << std::endl;
            return;
        }
 
        const Item* item = itemlist.getItemID(id);
  
        if (id == 1) 
        {
            player.setHP(player.getHP() + item->getValue());
            std::cout << "HP포션 사용! +" << item->getValue() << std::endl;
            std::cout << "HP: " << player.getHP() << std::endl;
        }
        else if (id == 2)
        {
            player.setMP(player.getMP() + item->getValue());
            std::cout << "MP포션 사용! +" << item->getValue() << std::endl;
            std::cout << "MP: " << player.getMP() << std::endl;
        }    
        inventory.RemoveItem(id, count);
    }
};