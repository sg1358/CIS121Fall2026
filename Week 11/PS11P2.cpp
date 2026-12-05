#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

double calculateExtendedPrice(int quntity, double price);

int main()
{
	std::ifstream inputFile("grocery.txt");
	std::string item;
	int quantity;
	double price;
	double extendedPrice;
	double sumExtendedPrice = 0.0;
	double tax;
	double totalReceipt;

	while (inputFile >> item >> quantity >> price)
	{
		extendedPrice = calculateExtendedPrice(quantity, price);
		sumExtendedPrice = sumExtendedPrice + extendedPrice;

		std::cout << std::fixed << std::setprecision(2);
		std::cout << "Item: " << item << std::endl;
		std::cout << "Quantity: " << quantity << std::endl;
		std::cout << "Cost per item: $" << price << std::endl;
		std::cout << "Extended price: $" << extendedPrice << std::endl;
		std::cout << std::endl;
	}
	tax = sumExtendedPrice * 0.07;
	totalReceipt = sumExtendedPrice + tax;

	std::cout << "Sum of extended prices: $" << sumExtendedPrice << std::endl;
	std::cout << "Tax: $" << tax << std::endl;
	std::cout << "Total receipt: $" << totalReceipt << std::endl;

	return 0;
}
double calculateExtendedPrice(int quantity, double price)
{
	double extendedPrice = quantity * price;
	return extendedPrice;

}