#include <iostream>
using namespace std;

#include "Ingredient.h"
Ingredient :: Ingredient(){
    mIngredientType = TypeOfIngredient::None;

    mAmount = 0.0f;
}
Ingredient:: Ingredient(const TypeOfIngredient inIngredientTypes, float inAmount){
    mIngredientType = inIngredientTypes;

    mAmount = inAmount;
}
string Ingredient :: IngredientName(){
    switch (mIngredientType){
        case None:
        return "None";
        break;
        case Flour:
        return "Flour"
        break;
        case Egg:
        return "Egg";
        break;
        case Sugar:
        return "Sugar";
        break;
        case Salt:
        return "Salt";
        break;
        case BakingPowder:
        return "BakingPowder";
        break;
        case Milk :
        return "Milk";
        break;
        default:
        return "";
        break; 
    }
}

float Ingredient:: GetAmount(){
    return mAmount;
}
//Only one of the following operators needs to be available
bool Ingredient::operator==(const TypeOfIngredient ingredientType){
    if(ingredientType == mIngredientType){
        return true;
    }
    return false;
}
bool Ingredient::operator==(const Ingredient& otherIngredient){
    if(mIngedientType == otherIngredient. mIngredientType){
        return true;
    }
    return false;
};