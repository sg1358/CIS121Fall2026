#include<iostream>
#include<iomanip>
#include<string>

int main()
{
	std::string destinationCity;
	double milesTravelled;
	double gallonsUsed;
	double milesPerGallon;
	double totalMiles = 0.0;
	int tripCount = 0;

	std::cout << "Enter destination city: ";
	std::cin >> destinationCity;
	std::cout << "Enter miles travelled: ";
	std::cin >> milesTravelled;
	std::cout << "Enter gallons used: ";
	std::cin >> gallonsUsed;

	while(!std::cin.eof())
	{
		milesPerGallon = milesTravelled / gallonsUsed;
		totalMiles = totalMiles + milesTravelled;
		tripCount = tripCount + 1;
		std::cout << "Destination city: " << destinationCity << '\n';
		std::cout << "Miles per gallon: " << milesPerGallon << "\n\n";
		std::cout << "Enter destination city (Ctrl+Z to stop): ";
		std::cin >> destinationCity;
		if (!std::cin.eof())
		{
			std::cout << "Enter miles travelled: ";
			std::cin >> milesTravelled;
			std::cout << "Enter gallons used: ";
			std::cin >> gallonsUsed;
		}
	}
	std::cout << "\nTotal miles travelled: " << totalMiles << '\n';
	std::cout << "Number of trips: " << tripCount << '\n';
	return 0;
}