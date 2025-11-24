#include <iostream>

#include "Circle.h"

using namespace std;

void Circle::ShowArea() const
{
    cout << "Square of circle: " << 3.14159 * m_value1 * m_value2 << endl;
}
void Circle::ShowLength() const
{
    cout << "Lenght of circle: " <<3.14 * 2 * m_value1  << endl;
}