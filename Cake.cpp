#include "Cake.h"
#include <iostream>
#include <fstream>

Cake::Cake()
{
    for (int i = 0; i < 5; i++)
    {
        mArrayOfIngredients[i] = nullptr;
    }
}

Cake:: ~Cake()
{
    for(int i = 0; i < 5; i++)
    {
        if (mArrayOfIngredients[i] != nullptr)
        {
            delete mArrayOfIngredients[i];
            mArrayOfIngredients[i] = nullptr;       
        }
    }
}

void Cake:: Bake()
{
    Bool quit = fasle;
    int option = -1;

    while (quit == false)
    {
        cout << "Options" << endl;
        cout << "1- Add an ingredient." << endl;
        cout << "2- Show all added ingredients." << endl;
        cout << "3- Save ingredients to file." << endl;
        cout << "4- Quit." << endl;
        cout << endl << endl;

        cout << "What would you like to do?";
        cin >> option;
        cout << endl;

        switch (option){
            case 1:
            AddIngredient();
            break;
            case 2:
            ShowAllIngredients();
            break;
            case 3:
            SaveIngredientsToFile();
            break;
            case 4: 
            quit = true;
            break;
            default:
            cout << "Invalid selection, please enter a valid selection" << endl;
            break
        }
    }
}

void Cake:: AddIngredient()
{
    if (mCurrentIndex < 5)
    {
        srting Name;
        float ingredientAmount;
        TypeOfIngredient ingredientType;

        ingredientType = SelectIngredientType();

        cout << "Enter ingredient amount: ";
        cin >> ingredientAmount;

        Ingredient* pIngredientToAdd = new Ingredient(ingredientType, ingredientAmount);

        if (mCurrentArrayIndex > 0)
        {
            //Check that part that does not already exist
            for(int j = 0; j < mCurrentArrayIndex; j++)
            {
                cout << "This part already exists" << endl;

                //Deallocate
                delete pIngredientToAdd;
                pIngredientToAdd =nullptr;

                return;
            }
        }
        //Add the contact after checking
        mArrayOfIngredienyts[mCurrentArrayIndex] = pIngredientToAdd;
     mArrayOfIngredient = mCurrenytArrayIndex + 1;

        cout << "Ingredent added" << endl;
    } 
     else
     {
        // This is first contact
        mArrayOfIngredients[mCurrentArrayIndex] = pIngredientToAdd;
        mCurrentArrayIndex = mCurrentArrayIndex + 1;
     }
}

void Cake:: SaveIngredientsToFile()
{
    //Write valid contacts to the files
    if (mCurrentArrayIndex > 0)
    {
        ofstream cakeFile;

        cakeFile.open("cake.txt");

        if (cakeFile.is_open())
        {
            for (int k = 0; k  < mCurrentArrayIndex; k++)
            {
                //Write to file
                cakeFile << mArrayOfIngredients[k]->IngredientName() << "" <<
                mArrayOfIngredients[k]->GetAmount() << endl;
            }
            cout << "   Ingredients successfully saved" << endl;
            cakeFile.close();
        }
        else
        {
            cout  << "Could not open file" << endl;
        }
        else
        {
            cout << "There are no valid ingredients in the array to save" << endl;
        }
    }
    void Cake:: ShowAllIngredients()
    {
      if (mCurrentArrayIndex > 0)
      {
        for (int i = 0; i < mCurrentArrayIndex; i++){
            cout << "Ingredient Name: " << mArrayOfIngredients[1]->IngredientName() << endl;
            cout << "Amount: " << mArrayOfIngredients[i]->GetAmount() << endl;
            cout << endl;
      }
    }
    else
    {
        cout << "The array does not have any valid ingredents to show" << endl;
    }
}