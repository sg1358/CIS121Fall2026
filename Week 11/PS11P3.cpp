#include<iostream>
#include<fstream>
#include<iomanip>
#include<string>

double calculateMPG(double gallons, double miles);

int main()
{
	std::ifstream inputFile("trips.txt");

	double gallons;
	double miles;
	double mpg;
	double totalGallons = 0.0;
	double totalMiles = 0.0;

	while (inputFile >> gallons >> miles)
	{
		mpg = calculateMPG(gallons, miles);
		totalGallons = totalGallons + gallons;
		totalMiles = totalMiles + miles;

		std::cout << std::fixed << std::setprecision(2);
		std::cout << "Gallons: " << gallons << std::endl;
		std::cout << "Miles: " << miles << std::endl;
		std::cout << "MPG: " << mpg << std::endl;
		std::cout << std::endl;

	}

	std::cout << "Total gallons: " << totalGallons << std::endl;
	std::cout << "Total miles: " << totalMiles << std::endl;

	return 0;
}

double calculateMPG(double gallons, double miles)
{
	double mpg = miles / gallons;
	return mpg;
}