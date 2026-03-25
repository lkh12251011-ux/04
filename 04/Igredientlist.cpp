#include "Igredientlist.h"
#include "Igredient.h"

void Igredientlist::Ingredientlist()
{
    ingredientlist[1] = Igredient(1,"붉은 약초",1);
    ingredientlist[2] = Igredient(2,"푸른 약초",1);
    ingredientlist[3] = Igredient(3,"중화제",1);
    ingredientlist[4] = Igredient(4,"독초",1);
}
const Igredient* Igredientlist::getID(int ID) const
{
    auto it = ingredientlist.find(ID);
    if (it != ingredientlist.end())
        return &it->second;

        return nullptr;
}