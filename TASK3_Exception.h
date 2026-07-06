#pragma once
#include<iostream>
class ErrorCreatingFigure : public std::domain_error {
public:
	ErrorCreatingFigure(const std::string& error);
};