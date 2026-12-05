#include<iostream>
#include<fstream>
#include<string>

const int SIZE = 8;

void readData(std::string city[], int population[])
{
	std::ifstream inFile("cities.txt");

	for (int i = 0; i < SIZE; i++)
	{
		inFile >> city[i] >> population[i];
	}

	inFile.close();
}

void displayData(const std::string city[], const int population[])
{
	std::cout << "City Data\n";
	for (int i = 0; i < SIZE; i++)
	{
		std::cout << city[i]<<" " << population[i] << '\n';
	}
}

int main()
{
	std::string city[SIZE];
	int population[SIZE];
	std::string searchCity;

	readData(city, population);
	displayData(city, population);

	while (true)
	{
		std::cout << "\nEnter city name, Ctrl+Z to stop: ";

		if (!std::getline(std::cin, searchCity))
		{
			break;
		}

		bool found = false;

		for (int i = 0; i < SIZE; i++)
		{
			if (city[i] == searchCity)
			{
				std::cout << city[i] << " has a population of " << population[i] << '\n';
				found = true;
				break;
			}
		}
		if (!found)
		{
			std::cout << searchCity << " not found\n";
		}
	}

	std::cout << "Goodbye. Have a nice day.\n";

	return 0;
}