#include <iostream>
#include <string>
#include "Triangle.h"
#include "Isosceles_triangle.h"
#include "Class_Error.h"
Isosceles_triangle::Isosceles_triangle(int a, int b, int A, int B) : Triangle(a, b, a, A, B, A)
{

	name = "Isosceles_triangle";
}
void Isosceles_triangle::check_restrictions() const 
{
    Triangle::check_restrictions();

    if (a != c || A != C) 
    {
        throw Exception("Error creating figure.In isosceles triangle sides a and c must be equal, angles A and C must be equal");
    }
    else
        std::cout << "The Isosceles_triangle is created";
}
