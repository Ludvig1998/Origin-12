#pragma once
#include "Figure.h"
class Quadrilateral : public Figure
{
protected:
	int a;
	int b;
	int c;
	int d;
	int A;
	int B;
	int C;
	int D;
public:
	Quadrilateral(int a, int b, int c, int d, int A, int B, int C, int D);
	void print_info() const;
	void check_restrictions() const override;
};
void print_info(Quadrilateral* quadrilateral);