#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

void calculateSavingsAndTax(double msrp, double salesPrice, double& savings, double& salesTax);

int main()
{
	std::ifstream inputFile("auto.txt");

	std::string make;
	std::string model;
	double msrp;
	double salesPrice;
	double savings;
	double salesTax;
	double totalSavings = 0.0;

	while (inputFile>>make>>model>>msrp>>salesPrice)
	{
		calculateSavingsAndTax(msrp, salesPrice, savings, salesTax);
		totalSavings = totalSavings + savings;

		std::cout << std::fixed << std::setprecision(2);
		std::cout << "Make: " << make << std::endl;
		std::cout << "Model: " << model<< std::endl;
		std::cout << "MSRP: $" << msrp << std::endl;
		std::cout << "Sales price: $" << salesPrice << std::endl;
		std::cout << "Savings: $" << savings << std::endl;
		std::cout << "Sales tax: $" << salesTax << std::endl;
		std::cout << std::endl;
	}

	std::cout << "Total savings: $" << totalSavings << std::endl;

	return 0;

}

void calculateSavingsAndTax(double msrp, double salesPrice, double& savings, double& salesTax)

{
	savings = msrp - salesPrice;
	salesTax = salesPrice * 0.07;
}