#include<iostream>

int main()
{
	int quantityOfItem;

	std::cout << "Enter quantity of item: ";
	std::cin >> quantityOfItem;

	double unitPrice;
	double extendedPrice;
	double tax;
	double total;

	if (quantityOfItem >= 1000)
	{
		unitPrice = 3.00;
	}
	else
	{
		unitPrice = 5.00;
	}

	extendedPrice = quantityOfItem * unitPrice;

	tax = extendedPrice * .07;

	total = extendedPrice + tax;
	
	std::cout << "Quantity of item: " << quantityOfItem << std::endl;
	std::cout << "Unit price: " << unitPrice << std::endl;
	std::cout << "Extended price: " << extendedPrice << std::endl;
	std::cout << "Tax: " << tax << std::endl;
	std::cout << "Total: " << total << std::endl;


	return 0;
}