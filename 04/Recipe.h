#pragma once
#include <map>

class Recipe
{
public:
    Recipe(int resultID, int resultCount): resultID(resultID), resultCount(resultCount) {}

    void AddIngredient(int id, int count)
    {
        ingredients[id] = count;
    }

    const std::map<int, int>& GetIngredients() const
    {
        return ingredients;
    }

    int GetResultID() const { return resultID; }
    int GetResultCount() const { return resultCount; }

private:
    std::map<int, int> ingredients;
    int resultID;
    int resultCount;
};