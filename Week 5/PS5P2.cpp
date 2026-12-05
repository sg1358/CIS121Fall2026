#include<iostream>

int main()
{
	double pounds;
	double pricePerPound;
	double total;

	std::cout<< "Enter quantity in pounds: ";
	std::cin >> pounds;

	if (pounds > 100)
		pricePerPound = .10;
	else {
		if (pounds >= 50)
			pricePerPound = .25;
		else 
			pricePerPound = .50;
		}

		total = pounds * pricePerPound;

		std::cout << "Price per pound: $" << pricePerPound << std::endl;
		std::cout << "Total: $" << total << std::endl;

	return 0;
}