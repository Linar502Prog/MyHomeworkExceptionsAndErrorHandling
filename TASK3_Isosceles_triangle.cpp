#include"TASK3_Isosceles_triangle.h"
#include"TASK3_Triangle.h"
#include"TASK3_Exception.h"
isosceles_triangle::isosceles_triangle(int a, int b, int c, int A, int B, int C) : triangle(a, b, c, A, B, C,"Равнобедренный треугольник : ") {
	if (a != b) {
		throw ErrorCreatingFigure("стороны a и c не равны");
	}
	else if(A != B) {
		throw ErrorCreatingFigure("углы A и B не равны");
	}

};
bool isosceles_triangle::check(){
	return triangle::check() && a == b && A == B;
}