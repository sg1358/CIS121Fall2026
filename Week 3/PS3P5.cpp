#include<iostream>

int main()
{
	double fixedCosts;
	double pricePerUnit;
	double costPerUnit;
	double breakEvenPoint;

	std::cout << "Enter fixed costs: ";
	std::cin >> fixedCosts;

	std::cout << "Enter price per unit: ";
	std::cin >> pricePerUnit;

	std::cout << "Enter cost per unit: ";
	std::cin >> costPerUnit;

	breakEvenPoint = fixedCosts / (pricePerUnit - costPerUnit);

	std::cout << "Break even point: " << breakEvenPoint << std::endl;

	return 0;




}