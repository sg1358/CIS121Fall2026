#include<iostream>
#include<string>

int main()
{
	std::string firstName;
	std::string lastName;
	std::cout << "enter first name: ";
	std::cin >> firstName;
	std::cout << "enter lastname: ";
	std::cin >> lastName;
	std::cout << "Hello " << lastName;
}