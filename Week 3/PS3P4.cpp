#include<iostream>

int main()
{
	double stockPurchasePrice;
	double currentStockPrice;
	double percentageChange;

	std::cout<< "Enter stock purchase price: ";
	std::cin >> stockPurchasePrice;

	std::cout << "Enter current stock price: ";
	std::cin >> currentStockPrice;

	percentageChange = ((currentStockPrice - stockPurchasePrice) / stockPurchasePrice) * 100;

	std::cout << "Percentage change: " << percentageChange << std::endl;

	return 0;
}