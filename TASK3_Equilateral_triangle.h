#pragma once
#include"TASK3_Triangle.h"
class equilateral_triangle : public triangle {
public:equilateral_triangle(int a, int b, int c, int A, int B, int C);
	  bool check() override;
};