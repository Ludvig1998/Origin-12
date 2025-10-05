#pragma once

#include "Rectangle.h"
class Square :public Rectangle
{
public:
	Square(int a);
	void check_restrictions() const override;
};
