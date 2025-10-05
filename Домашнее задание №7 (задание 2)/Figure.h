#pragma once
class Figure
{
protected:
	int Number_of_sides;
	std::string name;
public:
	Figure();
	void print_info() const;
	virtual void check_restrictions() const = 0;
};

