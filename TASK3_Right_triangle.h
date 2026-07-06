#pragma once
#include"TASK3_Triangle.h"
class right_triangle : public triangle {
public:right_triangle(int a, int b, int c, int A, int B, int C);
	  bool check() override;
};