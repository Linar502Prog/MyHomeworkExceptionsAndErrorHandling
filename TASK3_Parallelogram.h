#pragma once
#include"TASK3_Quadrangle.h"
class parallelogram : public quadrangle {
public:
	parallelogram(int side_a, int side_b, int side_c, int side_d, int A, int B, int C, int D);
	bool check() override;
};