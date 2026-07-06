#include<iostream>
#include"TASK3_Exception.h"
ErrorCreatingFigure::ErrorCreatingFigure(const std::string& error) : std::domain_error(error) {}