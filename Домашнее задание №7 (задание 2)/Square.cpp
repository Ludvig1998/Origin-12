#include <iostream>
#include <string>
#include "Rectangle.h"
#include "Square.h"
#include "Class_Error.h"

Square::Square(int a) :Rectangle(a, a)
{
	name = "Square";
}
void Square::check_restrictions() const 
{
    Rectangle::check_restrictions();

    if (a != b || a != c || a != d || b != c || b != d || c != d)
    {
        throw Exception("Error creating figure.All sides must be equal in square");
    }
    else
        std::cout << "The Square is created";
}
