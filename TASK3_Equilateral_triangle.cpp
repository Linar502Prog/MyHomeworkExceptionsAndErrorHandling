#include"TASK3_Equilateral_triangle.h"
#include"TASK3_Triangle.h"
#include"TASK3_Exception.h"
equilateral_triangle::equilateral_triangle(int a, int b, int c, int A, int B, int C) : triangle(a,b,c,A,B,C, "Равносторонний треугольник ") {
	if (a!=b || b!=c) {
		throw ErrorCreatingFigure("стороны не равны между собой");
	}
	else if (A != B || B != C) {
		throw ErrorCreatingFigure("углы не равны между собой");
	}
}
bool equilateral_triangle::check() {
	return triangle::check() && a == b && b == c && A == B && B == C;
}