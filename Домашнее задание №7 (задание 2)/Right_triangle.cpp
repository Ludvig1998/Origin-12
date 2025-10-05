#include <iostream>
#include <string>
#include "Triangle.h"
#include "Right_triangle.h"
#include "Class_Error.h"

Right_triangle::Right_triangle(int a, int b, int c, int A, int B) : Triangle(a, b, c, A, B, 90)
{
	name = "Right_triangle";
}
void Right_triangle::check_restrictions() const
{
    Triangle::check_restrictions(); 

    if (C != 90)
    {
        throw Exception("Error creating figure.Angle C must be 90 degrees in right triangle");
    }
    else
        std::cout << "The Right_triangle is created.";
}