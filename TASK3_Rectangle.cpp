#include"TASK3_Rectangle.h"
#include"TASK3_Quadrangle.h"
#include"TASK3_Exception.h"
rectangle::rectangle(int side_a, int side_b, int side_c, int side_d, int A, int B, int C, int D) :
		quadrangle(side_a, side_b, side_c, side_d, A, B, C, D, "Прямоугольник: ") {
	if (a!=c) {
		throw ErrorCreatingFigure("стороны a и c не равны");
	}
	else if (b != d) {
		throw ErrorCreatingFigure("стороны b и d не равны");
	}
	else if (A != B || B != C || C != D || D != 90) {
		throw ErrorCreatingFigure("не все углы равны 90 градусам");
	}
}
bool rectangle::check() {
	return quadrangle::check() && a == c && b == d && A == B && B == C && C == D && D == 90;
}