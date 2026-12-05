#include<iostream>

int main()
{
	double stockPrice;
	double quantityOfStock;
	double currentValueOfStock;

	std::cout << "Enter stock price: ";
	std::cin >> stockPrice;
	std::cout << "Enter quantity of stock: ";
	std::cin >> quantityOfStock;

	currentValueOfStock = stockPrice * quantityOfStock;
	std::cout << "Current value of stock: " << currentValueOfStock << std::endl;
	
	return 0;
}