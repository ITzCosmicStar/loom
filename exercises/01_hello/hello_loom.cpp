#include <iostream>
#include <string>

const int currentYear = 2026;

int main()
{
	std::string name;
	int birthYear = 0, age = 0, ageHundredYear = 0;
	std::cout << "What is your name? ";
	std::getline(std::cin, name);
	std::cout << "What is your birth year? ";
	std::cin >> birthYear;
	if (!std::cin)
	{
		std::cout << "Invalid input...\n";
		return 1;
	}

	age = currentYear - birthYear;
	ageHundredYear = birthYear + 100;

	std::cout << "Welcome to Loom, " << name << "!\n";
	std::cout << "You are " << age << " years old!\n";
	std::cout << "You will be 100 in year " << ageHundredYear << "!\n";
	return 0;
}