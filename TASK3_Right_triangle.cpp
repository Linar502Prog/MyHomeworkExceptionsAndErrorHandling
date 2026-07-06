#include"TASK3_Right_triangle.h"
#include"TASK3_Triangle.h"
#include"TASK3_Exception.h"
right_triangle::right_triangle(int a, int b, int c, int A, int B, int C) : 
	triangle(a, b, c, A, B, C, "Прямоугольный треугольник: ") {
	if (C != 90) {
		throw ErrorCreatingFigure("угол С не равен 90 градусов");
	}
}
bool right_triangle::check() {
	return triangle::check() && C == 90;
}
