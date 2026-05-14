#include <iostream>
using namespace std;

int main(){
    int number;

    cout << "Enter an integer between 5 and 10:";
    cin >> number;

    while(number < 5 || number > 10)
    {
        cout << "Invalid input. Enter a number between 5 and 10:";
        cin >> number;
    }
    cout << "Your input value has been accepted." << endl;

    return 0;
}