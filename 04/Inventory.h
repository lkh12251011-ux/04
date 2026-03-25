#pragma once

class Itemlist;

class Inventory
{
public:
    virtual ~Inventory() = default;
    virtual void AddItem(int id, int count) = 0;
    virtual void RemoveItem(int id, int count) = 0;
   
    virtual int GetItemCount(int id)const = 0;
    virtual bool HasItem(int id, int count)const = 0;
   
    virtual void PrintAllItems(Itemlist& itemlist) const = 0;
   

};