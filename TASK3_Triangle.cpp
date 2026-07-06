#include"TASK3_Triangle.h"
#include"TASK3_Exception.h"
#include<iostream>
triangle::triangle(int side_a, int side_b, int side_c, int degree_A, int degree_B, int degree_C, std::string TypeFigures) {
		TypeFigure = TypeFigures;
		a = side_a;
		b = side_b;
		c = side_c;
		A = degree_A;
		B = degree_B;
		C = degree_C;
		_sides_count = 3;
		if ((A + B + C) != 180) {
			throw ErrorCreatingFigure("сумма углов не равна 180");
		}

	}
	std::string triangle::get_type_figure() { return TypeFigure; }
	int triangle::get_degrees_A() {return A;}
	int triangle::get_degrees_B() {return B;}
	int triangle::get_degrees_C() {return C;}
	int triangle::get_sides_a() {return a;}
	int triangle::get_sides_b() {return b;}
	int triangle::get_sides_c() {return c;}
	bool triangle::check(){
		return get_sides_count() == 3 &&
			get_degrees_A() + get_degrees_B() + get_degrees_C() == 180;
	}
	void triangle::print_info(triangle* triangle) {
		if (triangle->check() == true) {
			std::cout << triangle->get_type_figure() << "(стороны " << triangle->get_sides_a() << ", " << triangle->get_sides_b()
				<< ", " << triangle->get_sides_c() << "; " << "углы " << triangle->get_degrees_A() << ", " << triangle->get_degrees_B()
				<< ", " << triangle->get_degrees_C() << ") создан" << std::endl;
		}
	}