#pragma once
#include"TASK3_Figure.h"
#include<iostream>
class quadrangle : public figure {
protected:
	int a, b, c, d, A, B, C, D;
	std::string TypeFigure;
public:
	quadrangle(int side_a = 5, int side_b = 7, int side_c = 6, int side_d = 8, int degree_A = 80, int degree_B = 100,
		int degree_C = 110, int degree_D = 70, std::string TypeFigures = "Четырехугольник: ");
	std::string get_type_figure();
	int get_degree_A();
	int get_degree_B();
	int get_degree_C();
	int get_degree_D();
	int get_side_a();
	int get_side_b();
	int get_side_c();
	int get_side_d();
	bool check() override;
	void print_info(quadrangle* quard);
};