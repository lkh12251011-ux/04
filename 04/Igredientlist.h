#pragma once
#include "Igredient.h"
#include <map>

class Igredientlist
{
public:
	void Ingredientlist();
	const Igredient* getID(int ID) const;
private:
	std::map<int,Igredient> ingredientlist;
};


