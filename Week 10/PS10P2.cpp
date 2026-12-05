#include<iostream>
#include<iomanip>

void calculatePostage(double weight, int zipCode, double& postage, double& areaCharge, double& weightCharge);

int main()
{
	double weight;
	int zipCode;
	double postage;
	double areaCharge;
	double weightCharge;
	int entryCount = 0;

	std::cout << std::fixed << std::setprecision(2);

	std::cout << "Enter package weight and ZIP code (Ctrl+Z to stop): ";
	while (std::cin >> weight >> zipCode)
	{
		calculatePostage(weight, zipCode, postage, areaCharge, weightCharge);

		std::cout << "Area charge: $" << areaCharge << '\n';
		std::cout << "Weight charge: $" << weightCharge << '\n';
		std::cout << "Postage: $" << postage << "\n\n";

		entryCount++;

		std::cout << "Enter package weight and ZIP code for the next entry (Ctrl+Z to stop: ";
	}
	std::cout << "\nNumber of enteries: " << entryCount << '\n';

	return 0;
}
void calculatePostage(double weight, int zipCode, double& postage, double& areaCharge, double& weightCharge)
{
	double weightRate;
	
	if (zipCode == 60171)
		areaCharge = 2.00;
	else if (zipCode == 60172)
		areaCharge = 2.50;
	else if (zipCode == 60635)
		areaCharge = 3.00;
	else
		areaCharge = 5.00;

	if (weight > 100)
		weightRate = 0.02;
	else if (weight > 50)
		weightRate = 0.03;
	else
		weightRate = 0.05;

	weightCharge = weight * weightRate;
	postage = areaCharge + weightCharge;
}