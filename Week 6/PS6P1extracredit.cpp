#include<iostream>

int main()
{
	int quantityOfWidgets;
	char customerStatus;
	double pricePerWidget;
	double extendedPrice;
	double taxAmount;
	double total;
	
	std::cout << "Enter quantity of widgets: ";
	std::cin >> quantityOfWidgets;

	std::cout << " Enter customer status: ";
	std::cin >> customerStatus;

	switch (customerStatus)
	{
	case'A':
		if (quantityOfWidgets > 10000)
			pricePerWidget = 10;
		else
			pricePerWidget = 30;
		break;

	case'B':
		if (quantityOfWidgets > 10000)
			pricePerWidget = 12;
		else
			pricePerWidget = 30;
		break;

	case'C':
		if (quantityOfWidgets >= 5000 && quantityOfWidgets <= 10000)
			pricePerWidget = 20;
		else
			pricePerWidget = 30;
		break;

	case'D':
		if (quantityOfWidgets >= 5000 && quantityOfWidgets <= 10000)
			pricePerWidget = 22;
		else
			pricePerWidget = 30;
		break;

	default:
		pricePerWidget = 30;
	}


	extendedPrice = quantityOfWidgets * pricePerWidget;
	taxAmount = extendedPrice * .07;
	total = extendedPrice + taxAmount;

	std::cout << "Exntended price amount: $" << extendedPrice << std::endl;
	std::cout << "Tax amount: $" << taxAmount << std::endl;
	std::cout << "Total: $" << total << std::endl;

	return 0;
}