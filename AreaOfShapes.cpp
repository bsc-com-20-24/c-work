#include <iostream>
using namespace std;



int main(){

    int shape;

    while(true){
    cout << "Please select the area of the shape to calculate" << endl;
    cout << "1. Square" << endl;
    cout << "2. Rectangle" << endl;
    cout << "3. Triangle" << endl;
    cout << "4. Quit Program" << "\n\n";
    cout << "Enter selection:" << endl;
    cin >> shape;

    if (shape  == 1){
        cout << "Enter area of a square: " << endl;
        int side , areaOfSquare;
        cout << "Enter side: " << endl;
        cin >> side;
        areaOfSquare = side * side;
        cout << "The area of a square is :" << areaOfSquare << endl;
    }else if (shape == 2){
        cout << "Enter area of a rectangle: " << endl;
        int length, width, areaOfRectangle;
        areaOfRectangle = length * width;
        cout << "Enter length : " << endl;
        cin >> length;
        cout << "Enter width : " << endl;
        cin >> width;
        areaOfRectangle = length * width;
        cout << "The area of a rectangle is : " << areaOfRectangle << endl;
    }else if (shape == 3){
        cout << "Enter area of a triangle: " << endl;
        int base, height,areaOfTriangle;
        areaOfTriangle = 0.5 * base * height;
        cout << "Enter base : " << endl;
        cin >> base;
        cout << "Enter height: " << endl;
        cin >> height;
        areaOfTriangle = 0.5 * base * height;
        cout << "The area of a Triangle is : " << areaOfTriangle << endl;
    }else if (shape == 4 ){
        cout << "Quit Program : " << endl;
    }else{
        cout << "Invalid input ! " << endl;
        break;
    }
}
cout << "Program terminated ";

    return 0;

}