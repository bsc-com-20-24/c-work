#pragma once
#include "Ingredient.h"

class Cake
{
    public:
    Cake();
    ~Cake();
    void Bake();

    private:
     void AddIngredient();
     void SaveIngredientsToFile();
     void ShowAllIngedients();
     TypeOfIngredient SelectIngredientType();
     Ingredient* mArrayOfIngredients[5];
     int mCurrentArrayIndex;

};