#include<iostream>
#include<string>

double getMilesPerGallon(double milesTravelled, double gallonsUsed);
double getGasCost(double gallonsUsed);

int main()
{
	std::string destinationCity;
	double milesTravelled;
	double gallonsUsed;
	double milesPerGallon;
	double gasCost;
	double totalGasCost = 0;

	while (true)
	{
		std::cout << "Enter destination city, or press Ctrl+Z to stop: " << std::endl;
		if (!(std::cin >> destinationCity))
		{
			break;
		}
		std::cout << "Enter miles travelled: " << std::endl;
		std::cin >> milesTravelled;

		std::cout << "Enter gallons used: " << std::endl;
		std::cin >> gallonsUsed;

		milesPerGallon = getMilesPerGallon(milesTravelled, gallonsUsed);
		gasCost = getGasCost(gallonsUsed);

		std::cout << "Destination city: " << destinationCity << std::endl;
		std::cout << "Miles per gallon: " << milesPerGallon << std::endl;
		std::cout << "Gas cost: $" << gasCost << std::endl;
		totalGasCost = totalGasCost + gasCost;
	}

	std::cout << "Total gas cost: $" << totalGasCost << std::endl;

	return 0;
}
double getMilesPerGallon(double milesTravelled, double gallonsUsed)
{
	return milesTravelled / gallonsUsed;
}
double getGasCost(double gallonsUsed)
{
	return gallonsUsed * 3.50;
}