#include"TASK3_Square.h"
#include"TASK3_Quadrangle.h"
#include"TASK3_Exception.h"
square::square(int side_a, int side_b, int side_c, int side_d, int A, int B, int C, int D) :
		quadrangle(side_a, side_b, side_c, side_d, A, B, C, D, "Квадрат: ") {
	if (a != b || b != c || c != d ) {
		throw ErrorCreatingFigure("стороны не равны между собой");
	}
	else if (A != B || B != C || C != D || D != 90) {
		throw ErrorCreatingFigure("не все углы равны 90 градусам");
	}
}
bool square::check() {
	return quadrangle::check() && a == b && b == c && c == d && A == B && B == C && C == D;
}
