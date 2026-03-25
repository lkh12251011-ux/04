#pragma once
#include <iostream>
#include "ICraftworkshop.h"
#include "Recipe.h"
#include "Inventory.h"
#include "Craft.h"

class AlchemyWorkshop:public ICraftworkshop
{
public:
	ICraftworkshop* crafting;

    bool CraftItem(Inventory& inv, const Recipe& recipe) override
    {
        for (const auto& made : recipe.GetIngredients())
        {
            if (!inv.HasItem(made.first, made.second))
            {
                std::cout << "재료 부족!" << std::endl;
                return false;
            }
        }

        for (const auto& made : recipe.GetIngredients())
        {
            inv.RemoveItem(made.first, made.second);
        }

        Craft::CreateItem(inv, recipe.GetResultID(), recipe.GetResultCount());

        std::cout << "제작 성공!" << std::endl;
        return true;
    }    
};


