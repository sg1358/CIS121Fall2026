#include<iostream>
#include<iomanip>

void calculateOrder(double quantity, double price, double& total, double& tax, double& totalOrder);

int main()
{
	double quantity;
	double price;
	double total;
	double tax;
	double totalOrder;
	double allOrderTotals = 0.0;
	double allTaxes = 0.0;

	std::cout << std::fixed << std::setprecision(2);

	std::cout << "Enter quantity and price (Ctrl+Z to stop): ";
	while (std::cin >> quantity >> price)
	{
		calculateOrder(quantity, price, total, tax, totalOrder);

		std::cout << "Total: $" << total << '\n';
		std::cout << "Tax: $" << tax << '\n';
		std::cout << "Total order: $" << totalOrder << "\n\n";

		allOrderTotals += totalOrder;
		allTaxes += tax;

		std::cout << "Enter quantity and price for the next order (Ctrl+Z to stop): ";
	}
	std::cout << "\nTotal of all orders: $" << allOrderTotals << '\n';
	std::cout << "Tax for all orders: $" << allTaxes << '\n';

	return 0;
}
void calculateOrder(double quantity, double price, double& total, double& tax, double& totalOrder)
{
	total = quantity * price;
	tax = total * 0.07;
	totalOrder = total + tax;
}