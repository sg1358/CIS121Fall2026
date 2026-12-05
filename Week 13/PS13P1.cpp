#include<iostream>
#include<fstream>
#include<iomanip>
#include<string>

const int NUM_CARS = 10;

struct Car
{
	std::string make;
	std::string model;
	double msrp;
};

bool loadCars(Car cars[], int size, std::ifstream& inputFile);
void displayCars(const Car cars[], int size);

int main()
{
	Car cars[NUM_CARS];

	std::ifstream inputFile("cars.txt");

	if (!inputFile)
	{
		std::cout << "Error: Could not open cars.txt." << std::endl;
		return 1;
	}

	if (!loadCars(cars, NUM_CARS, inputFile))
	{
		std::cout << "Error: Could not read all 10 cars from cars.txt." << std::endl;
		return 1;
	}
	inputFile.close();

	displayCars(cars, NUM_CARS);

	return 0;
}

bool loadCars(Car cars[], int size, std::ifstream& inputFile)
{
	for (int i = 0; i < size; i++)
	{
		if (!(inputFile >> cars[i].make
			>> cars[i].model
			>> cars[i].msrp))
		{
			return false;
		}
	}
	return true;
}

void displayCars(const Car cars[], int size)
{
	std::cout << std::left << std::setw(15) << "Make"
		                   << std::setw(20) << "model"
		                   << std::right
		                   << std::setw(12) << "MSRP" << std::endl;

		
	std::cout << std::fixed << std::setprecision(2);

	for (int i = 0; i < size; i++)
	{
		std::cout << std::left
			<< std::setw(15) << cars[i].make
			<< std::setw(20) << cars[i].model
			<< std::right
			<< std::setw(12) << cars[i].msrp
			<< std::endl;
	}
}