
#include <iostream>
#include <string>
#include "Parallelogram.h"
#include "Rhombus.h"
#include "Class_Error.h"
Rhombus::Rhombus(int a, int A, int B) :Parallelogram(a, a, A, B)
{
	name = "Rhombus";
}
void Rhombus::check_restrictions() const 
{
    Parallelogram::check_restrictions();

    if (a != b || a != c || a != d || b != c || b != d || c != d)
    {
        throw Exception("Error creating figure.All sides must be equal in rhombus");
    }
    else
        std::cout << "The Rhombus is created";
}