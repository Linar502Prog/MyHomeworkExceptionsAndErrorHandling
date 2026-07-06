#include"TASK3_Rhombus.h"
#include"TASK3_Quadrangle.h"
#include"TASK3_Exception.h"
rhombus::rhombus(int side_a, int side_b, int side_c, int side_d, int A, int B, int C, int D)
	: quadrangle(side_a, side_b, side_c, side_d, A, B, C, D, "Ромб: ") {
	if (a != b || b != c || c != d) {
		throw ErrorCreatingFigure("стороны не равны между собой");
	}
	else if (A != C) {
		throw ErrorCreatingFigure("углы A и C не равны");
	}
	else if (B != d) {
		throw ErrorCreatingFigure("углы B и D не равны");
	}
}
bool rhombus::check(){
	return quadrangle::check() && a == b && b == c && c == d && A == C && B == D;
}
