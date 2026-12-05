#include <iostream>

int main()
{
	std::string lastName; 
	double creditsTaken;
	double tuition;

	std::cout << "Enter last name: ";
	std::cin >> lastName;

	std::cout << "Enter credits taken: ";
	std::cin >> creditsTaken;

	tuition = creditsTaken * 250 + 100;

	std::cout << "Last name: " << lastName << std::endl;
	std::cout << "Tuition: " << tuition << std::endl;

	return 0;
}