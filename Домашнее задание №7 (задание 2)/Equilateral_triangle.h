#pragma once

#include "Triangle.h"

class Equilateral_triangle :public Triangle
{
public:
	Equilateral_triangle(int a);
	void check_restrictions() const override;
};
