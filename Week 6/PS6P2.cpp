#include<iostream>

int main()
	{

	int partNumber;
	int quantity;
	double costPerUnit;
	double total;

	std::cout << "Enter part number: ";
	std::cin >> partNumber;

	std::cout << "Enter quantity: ";
	std::cin >> quantity;

	if (partNumber == 10 && quantity > 1000)
		costPerUnit = 1.00;
	else {
		if (partNumber == 99 && quantity > 500)
			costPerUnit = 2.00;
		else 
				costPerUnit = 5.00;
			}

		total = quantity * costPerUnit;

		std::cout << "Part number: " << partNumber << std::endl;
		std::cout << "Cost per unit: " << costPerUnit << std::endl;
		std::cout << "Total: $" << total << std::endl;


	return 0;
	}