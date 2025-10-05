#pragma once
#include <iostream>
#include <string>
#include "Triangle.h"

class Right_triangle :public Triangle
{
public:
	Right_triangle(int a, int b, int c, int A, int B);
	void check_restrictions() const override;
};
