#include<iostream>
#include<iomanip>

double determineUnitPrice(char productCode);
double computeShipping(char productCode);

int main()
{
	char productCode;
	int quantity;
	double unitPrice;
	double shipping;
	double extendedPrice;
	double orderTotal;
	double totalAllOrders = 0.0;

	std::cout << std::fixed << std::setprecision(2);

	std::cout << "Enter product code (W, C, or G) or press Ctrl+Z to stop: ";

	while (std::cin >> productCode)
	{
		std::cout << "Enter quantity: ";
		std::cin >> quantity;

		unitPrice = determineUnitPrice(productCode);
		shipping = computeShipping(productCode);

		extendedPrice = quantity * unitPrice;
		orderTotal = extendedPrice + shipping;
		totalAllOrders = totalAllOrders + orderTotal;

		std::cout << "Product code: " << productCode << std::endl;
		std::cout << "Unit price: $" << unitPrice << std::endl;
		std::cout << "Shipping: $" << shipping << std::endl;
		std::cout << "Extended price: $" << extendedPrice << std::endl;
		std::cout << "Order total: $" << orderTotal << std::endl;

		std::cout << std::endl;
		std::cout << "Enter product code (W, C, or G) or press Ctrl+Z to stop: ";
	}

	std::cout << "Total for all orders: $" << totalAllOrders << std::endl;

	return 0;
}

double determineUnitPrice(char productCode)
{
	double UnitPrice;

	if (productCode == 'W')
		UnitPrice = 10.00;
	else if (productCode == 'C')
		UnitPrice = 15.00;
	else if (productCode == 'G')
		UnitPrice = 20.00;
	else
		UnitPrice = 0.0;

		return UnitPrice;
}

double computeShipping(char productCode)
{
	double shipping;

	if (productCode == 'W')
		shipping = 2.00;
	else if (productCode == 'C')
		shipping = 5.00;
	else if (productCode == 'G')
		shipping = 7.00;
	else
		shipping = 0.00;
	return shipping;
}