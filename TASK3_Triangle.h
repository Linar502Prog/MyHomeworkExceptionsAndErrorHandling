#pragma once
#include"TASK3_Figure.h"
#include<iostream>
class triangle : public figure {
protected:
	int a, b, c, A, B, C;
	std::string TypeFigure;
public:
	triangle(int side_a = 5, int side_b = 6, int side_c = 7, int degree_A = 45, int degree_B = 65, int degree_C = 70, std::string TypeFigures = "Треугольник: ");
	std::string get_type_figure();
	int get_degrees_A();
	int get_degrees_B();
	int get_degrees_C();
	int get_sides_a();
	int get_sides_b();
	int get_sides_c();
	bool check() override;
	void print_info(triangle* triangle);
};