#include<iostream>

int main()
{
	double mealTotal;
	double tip;
	double mealTotalWithTip;

	std::cout << "Enter meal total: ";
	std::cin >> mealTotal;

	tip = mealTotal * .15;
	mealTotalWithTip = mealTotal + tip;

	std::cout << "Meal total: " << mealTotal << std::endl;
	std::cout << "tip: " << tip << std::endl;
	std::cout << "Meal total with tip: " << mealTotalWithTip << std::endl;

	return 0;
}