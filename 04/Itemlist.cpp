#include "Itemlist.h"

void Itemlist::getItemlist()
{
    ItemList[1] = Item(1, "HP포션", 50);
    ItemList[2] = Item(2, "포션", 50);
    ItemList[3] = Item(3, "머리방어구", 10);
    ItemList[4] = Item(4, "몸통방어구", 20);
    ItemList[5] = Item(5, "팔방어구", 10);
    ItemList[6] = Item(6, "다리방어구", 15);
    ItemList[7] = Item(7, "검", 25);
    ItemList[8] = Item(8, "붉은 약초", 1);
    ItemList[9] = Item(9, "푸른 약초", 1);
    ItemList[10] = Item(10, "중화제", 1);
    ItemList[11] = Item(11, "독초", 1);
}
const Item* Itemlist::getItemID(int ID) const
{
    auto it = ItemList.find(ID);
    if (it != ItemList.end())
        return &it->second;

    return nullptr;
}