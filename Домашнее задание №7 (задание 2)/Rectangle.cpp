
#include <iostream>
#include <string>
#include "Parallelogram.h"
#include "Rectangle.h"
#include "Class_Error.h"

Rectangle::Rectangle(int a, int b) :Parallelogram(a, b, 90, 90)
{
	name = "Rectangle";
}
void Rectangle::check_restrictions() const 
{
    Parallelogram::check_restrictions();

    if (A != 90 || B != 90 || C != 90 || D != 90) 
    {
        throw Exception("Error creating figure.All angles must be 90 degrees in rectangle");
    }
    else
        std::cout << "The quadrangle is created";

}