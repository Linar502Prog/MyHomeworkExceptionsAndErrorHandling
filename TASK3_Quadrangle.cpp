#include"TASK3_Quadrangle.h"
#include<iostream>
#include"TASK3_Exception.h"
quadrangle::quadrangle(int side_a, int side_b, int side_c, int side_d, int degree_A, int degree_B,
		int degree_C, int degree_D, std::string TypeFigures) {
		TypeFigure = TypeFigures;
		a = side_a;
		b = side_b;
		c = side_c;
		d = side_d;
		A = degree_A;
		B = degree_B;
		C = degree_C;
		D = degree_D;
		_sides_count = 4;
		if ((A + B + C + D) != 360) {
			throw ErrorCreatingFigure("сумма углов не равна 360");
		}
	}
	std::string quadrangle::get_type_figure(){ return TypeFigure; }
	int quadrangle::get_degree_A() {return A;}
	int quadrangle::get_degree_B() {return B;}
	int quadrangle::get_degree_C() {return C;}
	int quadrangle::get_degree_D() {return D;}
	int quadrangle::get_side_a() {return a;}
	int quadrangle::get_side_b() {return b;}
	int quadrangle::get_side_c() {return c;}
	int quadrangle::get_side_d() {return d;}
	bool quadrangle::check(){
		return get_sides_count() == 4 &&
			get_degree_A() + get_degree_B() + get_degree_C() + get_degree_D() == 360;
	}
	void quadrangle::print_info(quadrangle* quadr) {
		if (quadr->check() == true) {
			std::cout << quadr->get_type_figure() << "(стороны " << quadr->get_side_a() << ", " << quadr->get_side_b()
				<< ", " << quadr->get_side_c() << ", " << quadr->get_side_d() << "; " <<
				"углы " << quadr->get_degree_A() << ", " << quadr->get_degree_B()
				<< ", " << quadr->get_degree_C() << ", " << quadr->get_degree_D() << ") создан " << std::endl;
		}
	}