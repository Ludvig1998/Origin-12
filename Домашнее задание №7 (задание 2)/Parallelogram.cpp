#include <iostream>
#include <string>
#include "Quadrilateral.h"
#include "Parallelogram.h"
#include "Class_Error.h"
Parallelogram::Parallelogram(int a, int b, int A, int B) :Quadrilateral(a, b, a, b, A, B, A, B)
{
	name = "Parallelogram";
}
void Parallelogram::check_restrictions() const 
{
    Quadrilateral::check_restrictions();

    if (a != c || b != d || A != C || B != D)
    {
        throw Exception("Error creating figure.In parallelogram sides a=c and b=d must be equal.In parallelogram angles A=C and B=D must be equal");
    }

    else 
        std::cout << "The Parallelogram is created";
}