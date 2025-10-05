#include <iostream>
#include <string>
#include "Figure.h"
#include "Quadrilateral.h"
#include "Class_Error.h"

Quadrilateral::Quadrilateral(int a, int b, int c, int d, int A, int B, int C, int D)
{
	this->a = a;
	this->b = b;
	this->c = c;
	this->d = d;
	this->A = A;
	this->B = B;
	this->C = C;;
	this->D = D;
	name = "Quadrilateral";
	Number_of_sides = 4;
	check_restrictions();
}
void Quadrilateral::print_info() const
{
	Figure::print_info();
	std::cout << "Side: a=" << a << " b=" << b << " c=" << c << " d=" << d << std::endl;
	std::cout << "Angles: A=" << A << " B=" << B << " C=" << C << " D=" << D << std::endl;
}
void print_info(Quadrilateral* quadrilateral) {
	quadrilateral->print_info();
}
void Quadrilateral::check_restrictions() const
{
	if (A + B + C + D != 360)
	{
		throw Exception("Error creating figure.Sum of angles must be 360 degrees");
	}
	else
		std::cout << "The quadrangle is created";
}

