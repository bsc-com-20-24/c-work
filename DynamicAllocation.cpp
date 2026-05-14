#include <iostream>
#include <string>
using namespace std;

int main(){

    //Dynamically allocate a inteeger
    int *number = new int;

    //Dynamically allocate string
    string *text = new string;

    //Get user input
    cout << "Enter an integer value: ";
    cin >> *number;

    cout << "Enter string value: ";
    cin >> *text;

    //Output values
    cout << "\nYou entered: " << endl;
    cout << "Integer: " << *number << endl;
    cout << "String : " << *text << endl;

    //Free memory
    delete number;
    delete text;

    return 0;
}
