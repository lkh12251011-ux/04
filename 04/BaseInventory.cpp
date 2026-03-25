#include "BaseInventory.h"
#include <iostream>



void BaseInventory::AddItem(int id, int count)
{
    items[id] += count;
}
void BaseInventory::RemoveItem(int id, int count)
{
    if (items.find(id) != items.end())
    {
        items[id] -= count;
        if (items[id] <= 0)
            items.erase(id);
    }
}

int BaseInventory::GetItemCount(int id) const
{
    auto it = items.find(id);
    if (it != items.end())
        return it->second;

    return 0;
}
bool BaseInventory::HasItem(int id, int count) const
{
    return GetItemCount(id) >= count;
}
void BaseInventory::PrintAllItems(Itemlist& itemlist) const
{
    std::cout << "=== 인벤토리 ===" << std::endl;
    if (items.empty())
    {
        std::cout << "아이템이 없습니다." << std::endl;
        return;
    }
    
    for (const std::pair<int, int>& i : items)
    {
        const Item* item = itemlist.getItemID(i.first);
       
        std::cout << item->getItemname() << ":" << i.second << std::endl;
    }
}