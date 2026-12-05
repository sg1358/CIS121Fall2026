#include<iostream>
#include<string>

double calculateMPG(double milesTravelled, double gallonsUsed);

int main()
{
	std::string destinationCity;
	double milesTravelled;
	double gallonsUsed;
	double milesPerGallon;
	double totalmiles = 0;
	int tripCount = 0;

	std::cout << "Enter destination city (Ctrl+Z to stop): ";
	while (std::cin >> destinationCity)
	{
		std::cout << "Enter miles travelled: ";
		std::cin >> milesTravelled;

		std::cout << "Enter gallons used: ";
		std::cin >> gallonsUsed;
		milesPerGallon = calculateMPG(milesTravelled, gallonsUsed);

		std::cout << "Destination city: " << destinationCity << std::endl;
		std::cout << "Miles per gallon: " << milesPerGallon << std::endl;

		totalmiles = totalmiles + milesTravelled;
		tripCount = tripCount + 1;

		std::cout << "\nEnter destination city (Ctrl+Z to stop): ";
	}

	std::cout << "\nTotal miles travelled: " << totalmiles << std::endl;
	std::cout << "Number of trips made: " << tripCount << std::endl;

	return 0;
}
double calculateMPG(double milesTravelled, double gallonsUsed)
{
	return milesTravelled / gallonsUsed;
}