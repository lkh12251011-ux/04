#pragma once
#include <map>
#include "Item.h"

class Itemlist
{
public:
	void getItemlist();
	const Item* getItemID(int ID) const;

private:
	std::map<int, Item> ItemList;
};
