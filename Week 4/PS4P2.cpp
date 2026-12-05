#include<iostream>

int main()
{
	int quantityOfItem;

	std::cout << "Enter quantity of item: ";
	std::cin >> quantityOfItem;

	char item;

	std::cout << "Enter item: ";
	std::cin >> item;

	double unitPrice;
	double extendedPrice;

	if (item == 'A')
	{
		unitPrice = 10.00;
	}
	else
	{
		unitPrice = 20.00;
	}

	extendedPrice = quantityOfItem * unitPrice;

	std::cout << "Item: " << item << std::endl;
	std::cout << "unit price: " << unitPrice << std::endl;
	std::cout << "Extended price: " << extendedPrice << std::endl;
	

		return 0;
}