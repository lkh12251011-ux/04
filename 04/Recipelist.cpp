#include "Recipelist.h"

void Recipelist::AddRecipe()
{
    Recipe hpPotion(1, 1);
    hpPotion.AddIngredient(8, 3);
    hpPotion.AddIngredient(10, 1);

    Recipe mpPotion(2, 1);
    mpPotion.AddIngredient(9, 3);
    hpPotion.AddIngredient(10, 1);
   
    recipes.push_back(hpPotion);
    recipes.push_back(mpPotion);
}

const std::vector<Recipe>& Recipelist::GetRecipes() const
{
    return recipes;
}
