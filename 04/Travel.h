#pragma once
#include "Inventory.h"
#include "Itemlist.h"
#include <map>

class Travel
{
public:
	static void AddIngredient(Inventory& inv, int id, int count)
	{
		inv.AddItem(id, count);
	}
};


