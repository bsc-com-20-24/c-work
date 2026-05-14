#include <iostream>
using namespace std;

#include "Rectangle.h"

Rectangle::Rectangle( float l, float w){
    length = l;
    width = w;
}

Rectangle::~Rectangle(){

}

void Rectangle::setLength(float l){
    length = l;
}

void Rectangle::setWidth(float w){
    width = w;
}

float Rectangle::getLength() const{
    return length;
}

float Rectangle::getWidth() const{
    return width;
}

float Rectangle::calculateArea() const{
    return length * width;
}

int main () {

    Rectangle rect1;

    float length, width;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter width: ";
    cin >> width;

    rect1.setLength(length);
    rect1.setWidth(width);

    cout << "Area of a rectangle 1 = " << rect1.calculateArea() << endl;
    
    float l2,w2;

    cout << "\nEnter length for second rectangle: ";
    cin >> l2;

    cout << "Enter width for second rectangle: ";
    cin >> w2;

    Rectangle rect2(l2,w2);

    cout << "Area of rectangle 2 = " << rect2.calculateArea() << endl;

    return 0;
}
