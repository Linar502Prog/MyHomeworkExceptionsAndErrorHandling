#include"TASK3_Figure.h"
#include<iostream>
figure::figure() {};
int figure::get_sides_count() { return _sides_count; }
bool figure::check() {
		if (figure::get_sides_count() == 0) {
			return true;
		}
		else {
			return false;
		}
	}
void figure::print_info(figure* Figure) {
	}