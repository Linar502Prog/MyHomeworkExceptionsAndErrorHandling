
#include<iostream>
#include "Windows.h"
#include<exception>

class bad_length : public std::exception {
public:
	const char* what() const noexcept override {
		return "Вы ввели слово запретной длины!";
	}
};

int function(std::string str, int forbidden_lenght) {
	if (str.length() != forbidden_lenght) {
		return str.length();
	}
	else {
		throw bad_length();
	}
}


int main() {
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	int ForbiddenLenght{};
	std::string word;
	while (true) {
		std::cout << "Введите запретную длину : ";
		std::cin >> ForbiddenLenght;
		std::cout << "Введите слово : ";
		std::cin >> word;
		try {
			function(word, ForbiddenLenght);
		}
		catch (const bad_length& error) {
			std::cout << error.what() << " До свидания " << std::endl;
			break;
		}
	}


	return EXIT_SUCCESS;
}