#include"TASK3_Parallelogram.h"
#include"TASK3_Quadrangle.h"
#include"TASK3_Exception.h"
parallelogram::parallelogram(int side_a, int side_b, int side_c, int side_d, int A, int B, int C, int D)
	: quadrangle(side_a, side_b, side_c, side_d, A, B, C, D,"Параллелограмм: ") {
	if (a != c) {
		throw ErrorCreatingFigure("стороны a и c не равны");
	}
	else if (b != d) {
		throw ErrorCreatingFigure("стороны b и d не равны");
	}
	else if (A != C) {
		throw ErrorCreatingFigure("углы A и C не равны");
	}
	else if (B != D) {
		throw ErrorCreatingFigure("углы B и D не равны");
	}
	}
bool parallelogram::check(){
	return quadrangle::check() && a == c && b == d && A == C && B == D;
}
