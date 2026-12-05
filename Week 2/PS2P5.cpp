#include<iostream>

int main()
{
	double itemPrice;
	double discountPercentage;
	double discountAmount;
	double discountedPrice;

	std::cout << "Enter item price: ";
	std::cin >> itemPrice;

	std::cout << "Enter discount percentage: ";
	std::cin >> discountPercentage;

	discountAmount = itemPrice * discountPercentage;
	discountedPrice = itemPrice - discountAmount;
	std::cout << "Discount amount: " << discountAmount << std::endl;
	std::cout << "Discounted price: " << discountedPrice << std::endl;

	return 0;
}