#include<iostream>
#include"Windows.h"
#include"TASK3_Figure.h"
#include"TASK3_Exception.h"
#include"TASK3_Triangle.h"
#include"TASK3_Right_triangle.h"
#include"TASK3_Isosceles_triangle.h"
#include"TASK3_Equilateral_triangle.h"
#include"TASK3_Quadrangle.h"
#include"TASK3_Rectangle.h"
#include"TASK3_Square.h"
#include"TASK3_Parallelogram.h"
#include"TASK3_Rhombus.h"

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

#pragma region TRIANGLE
	try {
		triangle Tri;
		Tri.print_info(&Tri); std::cout << std::endl;
	}
	catch (std::domain_error& error) {
		std::cout << "Ошибка создания фигуры. Причина: " << error.what() << std::endl;
		return EXIT_FAILURE;
	}
#pragma endregion

#pragma region RIGHT_TRIANGLE
	try {
		right_triangle RightTri(3, 4, 5, 53, 37, 90);
		RightTri.print_info(&RightTri); std::cout << std::endl;
	}
	catch (std::domain_error& error) {
		std::cout << "Ошибка создания фигуры. Причина: " << error.what() << std::endl;
		return EXIT_FAILURE;
	}
#pragma endregion

#pragma region ISOSCELES_TRIANGLE
	try{
	isosceles_triangle IsosTri(5, 5, 3, 70, 70, 40);
	IsosTri.print_info(&IsosTri); std::cout << std::endl;
	}
	catch (std::domain_error& error) {
		std::cout << "Ошибка создания фигуры. Причина: " << error.what() << std::endl;
		return EXIT_FAILURE;
	}
#pragma endregion

#pragma region EQUILATERAL_TRIANGLE
	try {
		equilateral_triangle EquiTri(5, 5, 5, 60, 60, 60);
		EquiTri.print_info(&EquiTri); std::cout << std::endl;
	}
	catch (std::domain_error& error) {
		std::cout << "Ошибка создания фигуры. Причина: " << error.what() << std::endl;
		return EXIT_FAILURE;
	}
#pragma endregion

#pragma region QUADRANGLE
	try {
		quadrangle Quadr;
		Quadr.print_info(&Quadr); std::cout << std::endl;
	}
	catch (std::domain_error& error) {
		std::cout << "Ошибка создания фигуры. Причина: " << error.what() << std::endl;
		return EXIT_FAILURE;
	}


#pragma endregion

#pragma region REACTANGLE
	try {
		rectangle Rect(4, 8, 4, 8, 90, 90, 90, 90);
		Rect.print_info(&Rect); std::cout << std::endl;
	}
	catch (std::domain_error& error) {
		std::cout << "Ошибка создания фигуры. Причина: " << error.what() << std::endl;
		return EXIT_FAILURE;
	}


#pragma endregion

#pragma region SQUARE
	try {
		square Square(7, 7, 7, 7, 90, 90, 90, 90);
		Square.print_info(&Square); std::cout << std::endl;
	}
	catch (std::domain_error& error) {
		std::cout << "Ошибка создания фигуры. Причина: " << error.what() << std::endl;
		return EXIT_FAILURE;
	}

#pragma endregion

#pragma region PARALLELOGRAM
	try {
		parallelogram Paral(20, 25, 20, 25, 40, 50, 40, 230);
		Paral.print_info(&Paral); std::cout << std::endl;
	}
	catch (std::domain_error& error) {
		std::cout << "Ошибка создания фигуры. Причина: " << error.what() << std::endl;
		return EXIT_FAILURE;
	}
#pragma endregion

#pragma region RHOMBUS
	try {
		rhombus Rhombus(35, 35, 35, 35, 85, 95, 95, 85);
		Rhombus.print_info(&Rhombus); std::cout << std::endl;
	}
	catch (std::domain_error& error) {
		std::cout << "Ошибка создания фигуры. Причина: " << error.what() << std::endl;
		return EXIT_FAILURE;
	}
#pragma endregion

	return EXIT_SUCCESS;
}