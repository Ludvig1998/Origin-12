// Домашнее задание №5 (задание 3).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//



#include <iostream>
#include <string>
#include "Figure.h"
#include "Triangle.h"
#include "Quadrilateral.h"
#include "Right_triangle.h"
#include "Isosceles_triangle.h"
#include "Equilateral_triangle.h"
#include "Parallelogram.h"
#include "Rectangle.h"
#include "Square.h"
#include "Rhombus.h"
#include "Class_Error.h"

int main()
{
    

    std::cout << "Creating incorrect figures:" << std::endl;

    try {
        Triangle wrongTri(3, 4, 5, 90, 90, 90); 
        print_info(&wrongTri);
    }
    catch (const Exception& e) {
        std::cout << "Error creating triangle: " << e.what() << std::endl;
    }

    try {
        Quadrilateral wrongQuad(1, 2, 3, 4, 100, 100, 100, 100); 
        print_info(&wrongQuad);
    }
    catch (const Exception& e) {
        std::cout << "Error creating quadrilateral: " << e.what() << std::endl;
    }

    return 0;
}




