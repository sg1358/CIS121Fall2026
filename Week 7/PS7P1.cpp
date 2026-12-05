#include<iostream>
#include<iomanip>

int main()
{
	int quantity;
	double price;
	double extendedPrice;
	double discount;
	double discountedPrice;
	double totalDiscountPrices = 0.0;

	std::cout << "Enter quantity and price (Ctrl+Z to stop): ";

	while (std::cin >> quantity >> price)
	{
		extendedPrice = quantity * price;

		if (quantity > 1000)
		{
			discount = extendedPrice * .10;
		}
		else
		{
			discount = 0.0;
		}

		discountedPrice = extendedPrice - discount;
		totalDiscountPrices = totalDiscountPrices + discountedPrice;

		std::cout << std::fixed << std::setprecision(2);
		std::cout << "Quantity: " << quantity << '\n';
		std::cout << "Price: $ " << price << '\n';
		std::cout << "Extended price: $" << extendedPrice << '\n';
		std::cout << "Discount amount: $" << discount << '\n';
		std::cout << "Discounted price: $" << discountedPrice << "\n\n";

		std::cout << "Enter quantity and price (Ctrl+Z to stop): ";
	}

	std::cout << "\nTotal of discounted prices: $"
		<< totalDiscountPrices << '\n';

		return 0;

	}