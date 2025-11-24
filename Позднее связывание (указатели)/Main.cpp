#include <iostream>

#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"
#include "Square.h"
#include "Rhombus.h"

using namespace std;

int main()
{
    Figure* figure = nullptr;

    int choice = 0;

    cout << "1. Square circle" << endl;
    cout << "2. Square rectangle" << endl;
    cout << "3. Square triangle" << endl;
    cout << "4. Square and lens square" << endl;
    cout << "5. Square and lens rhombus" << endl;
    cout << "Make your choice: ";

    cin >> choice;

    switch (choice)
    {
        case 1:
            figure = new Circle;
            figure->SetDimension(10.0);
            break;
        case 2:
            figure = new Rectangle;
            figure->SetDimension(5.5, 10.0,12);
            break;
        case 3: 
            figure = new Triangle;
            figure->SetDimension(5.5, 10.0, 20.3);
            break;
        case 4:
            figure = new Square;
            figure->SetDimension(3.5,6.8,13.4);
            break;
        case 5:
            figure = new Rhombus;
            figure->SetDimension(87.8,23.4,13.1);
            break;
    }

    figure->ShowArea();
    figure->ShowLength();

    return 0;
}