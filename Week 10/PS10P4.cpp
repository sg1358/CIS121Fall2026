#include<iostream>
#include<iomanip>

void calculateOrder(int numberOfWidgets, double& costPerWidget, double& extendedPrice, double& salesTax, double& totalOrder);

int main()
{
	int numberOfWidgets;
	double costPerWidget;
	double extendedPrice;
	double salesTax;
	double totalOrder;
	double allOrderTotals = 0.0;

	std::cout << std::fixed << std::setprecision(2);

	std::cout << "Enter number of widgets (Ctrl+Z to stop): ";

	while (std::cin >> numberOfWidgets)
	{
		calculateOrder(numberOfWidgets, costPerWidget, extendedPrice, salesTax, totalOrder);

		std::cout << "Number of widgets: " << numberOfWidgets << '\n';
		std::cout << "Cost per widget: $" << costPerWidget << '\n';
		std::cout << "Extended price: $" << extendedPrice << '\n';
		std::cout << "Sales tax: $" << salesTax << '\n';
		std::cout << "Total order: $" << totalOrder << "\n\n";

		allOrderTotals += totalOrder;
	}
	std::cout << "Total of all orders: $" << allOrderTotals << '\n';

	return 0;
}
void calculateOrder(int numberOfWidgets, double& costPerWidget, double& extendedPrice, double& salesTax, double& totalOrder)
{
	if (numberOfWidgets >= 10000)
	{
		costPerWidget = 4.00;
	}
	else if (numberOfWidgets >= 5000)
	{
		costPerWidget = 5.00;
	}
	else
	{
		costPerWidget = 10.00;
	}
	extendedPrice = numberOfWidgets * costPerWidget;
	salesTax = extendedPrice * 0.07;
	totalOrder = extendedPrice + salesTax;
}