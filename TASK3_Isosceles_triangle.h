#pragma once
#include"TASK3_Triangle.h"
class isosceles_triangle : public triangle {
public:isosceles_triangle(int a, int b, int c, int A, int B, int C);
	  bool check() override;
};