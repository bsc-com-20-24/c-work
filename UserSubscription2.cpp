#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    srand(time(0));
    int daysUntilExpiration = rand() % 12;

    cout << "Days until expiration:" << daysUntilExpiration << endl;
    switch(daysUntilExpiration)
    {
    case 1 :
    cout << "Your subscription will expire soon. Renew now! " << endl;
    break;
    case 2 :
    cout << "Your subscription expires in les than 5 days" << endl;
    cout << "Renew now and save 10%" << endl;
    break;
    case 3 :
    cout << "Your subscription expires within a day!" << endl;
    cout << "Renew now and save 20%!" << endl;
    break;
    case 4 :
    cout << "Your subscription has expired" << endl;
    break;
    case 5: 
    cout << "You have an active subscription" << endl;
    break;
    }
    return 0;
}
    
