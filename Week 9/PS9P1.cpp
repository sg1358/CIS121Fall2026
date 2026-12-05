#include<iostream>

double getTotal(int quantity, double price);
double getNewTotal(double total);

int main()
{
	int quantity;
	double price;
	double total;
	double newTotal;
	double sumTotal = 0;
	double sumNewTotal = 0;

	while (true)
	{

		std::cout << "Enter quantity, or press Ctrl+Z to stop: " << std::endl;
		if (!(std::cin >> quantity))
		{
			break;
		}

		std::cout << "Enter price: " << std::endl;
		std::cin >> price;

		total = getTotal(quantity, price);
		std::cout << "Total: $" << total << std::endl;

		newTotal = getNewTotal(total);
		std::cout << "New total: $" << newTotal << std::endl;

		sumTotal = sumTotal + total;
		
		sumNewTotal = sumNewTotal + newTotal;
	}
	std::cout << "Sum total: $" << sumTotal << std::endl;
	std::cout << "Sum new total: $" << sumNewTotal << std::endl;

	return 0;
}
double getTotal(int quantity, double price)
{
	return quantity * price;
}
double getNewTotal(double total)
{
	double discountRate;
	double discountAmount;
	double newTotal;
	if (total > 10000)
	{
		discountRate = 0.10;
	}
	else
	{
		discountRate = 0.05;
	}
	discountAmount = total * discountRate;
	newTotal = total - discountAmount;
	return newTotal;
}