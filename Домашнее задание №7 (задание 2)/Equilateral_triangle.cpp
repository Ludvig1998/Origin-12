#include <iostream>
#include <string>
#include "Triangle.h"
#include "Equilateral_triangle.h"
#include "Class_Error.h"
Equilateral_triangle::Equilateral_triangle(int a) :Triangle(a, a, a, 60, 60, 60)
{
	name = "Equilateral_triangle";
}
void Equilateral_triangle::check_restrictions() const 
{
    Triangle::check_restrictions();

    if ((a != b || a != c || b != c) && (A != 60 || B != 60 || C != 60))
    {
        throw Exception("Error creating figure.All sides must be equal in equilateral triangle");
    }
    else 
        std::cout << "The Equilateral_triangle is created";
}