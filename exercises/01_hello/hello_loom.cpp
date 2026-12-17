#include <iostream>
#include <string>

int main()
{
	std::string name;
	int birthYear = 0, age = 0, hYear = 0;
	std::cout << "What is your name? ";
	std::getline(std::cin, name);
	std::cout << "What is your birth year? ";
	std::cin >> birthYear;

	age = 2026 - birthYear;
	hYear = birthYear + 100;

	std::cout << "Welcome to Loom, " << name << "!" << std::endl;
	std::cout << "You are " << age << " years old!" << std::endl;
	std::cout << "You will be 100 in year " << hYear << "!" << std::endl;
	return 0;
}
