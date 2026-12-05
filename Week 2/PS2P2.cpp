#include <iostream>
#include <string>

int main()
{
	std:: string lastName;
	double hours;
	double payRate;
	double grossPay;

	std::cout << "Enter last name: ";
	std::cin >> lastName;

	std::cout << "Enter hours: ";
	std::cin >> hours;

	std::cout << "Enter pay rate: ";
	std::cin >> payRate;

	grossPay = hours * payRate;

	std::cout << "Last name: " << lastName << std::endl;
	std::cout << "Gross pay: " << grossPay << std::endl;
}