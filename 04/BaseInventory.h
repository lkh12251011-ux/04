#pragma once
#include "Itemlist.h"
#include "Inventory.h"
#include <map>

class BaseInventory : public Inventory
{
public:
    static const int MaxSlots = 10;

    void AddItem(int id, int count) override;
    void RemoveItem(int id, int count) override;
   
    int GetItemCount(int id)const override;
    bool HasItem(int id, int count)const override;
    
    void PrintAllItems(Itemlist& itemlist) const override;
private:
    std::map<int, int> items;
};
