#include <iostream>

int main()
{
	double length;
	double width;
	double area;
	double circumference;

	std::cout << "Enter length: ";
	std::cin >> length;

	std::cout << "Enter width: ";
	std::cin >> width;

	area = length * width;
	circumference = 2 * length + 2 * width;

	std::cout << "Area: " << area << std::endl;
	std::cout << "Circumference: " << circumference << std::endl;

}