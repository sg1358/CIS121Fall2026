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

	std::cout << "Enter customer status: ";
	std::cin >> customerStatus;

	if (quantityOfWidgets > 10000 && customerStatus == 'A')
		pricePerWidget = 10;
	else {
		if (quantityOfWidgets > 10000 && customerStatus == 'B')
			pricePerWidget = 12;
		else {
			if (quantityOfWidgets >=5000 && quantityOfWidgets <= 10000 && customerStatus == 'C')
				pricePerWidget = 20;
			else {
				if (quantityOfWidgets > 5000 && quantityOfWidgets<=10000 && customerStatus == 'D')
					pricePerWidget = 22;
				else
					pricePerWidget = 30;

			}
		}

	}

	extendedPrice = quantityOfWidgets * pricePerWidget;
	taxAmount = extendedPrice * .07;
	total = extendedPrice + taxAmount;


	std::cout << "Extended price: $" << extendedPrice << std::endl;
	std::cout << "Tax amount: $" << taxAmount << std::endl;
	std::cout << "Total: $" << total << std::endl;

	return 0;
}