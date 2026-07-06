#pragma once
class figure {
protected:
	int _sides_count = 0;
public:
	figure();
	int get_sides_count();
	virtual bool check();
	virtual void print_info(figure* Figure);
};