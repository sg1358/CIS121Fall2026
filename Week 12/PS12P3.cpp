#include<iostream>
#include<fstream>
#include<string>
#include<iomanip>

const int SIZE = 10;

void readData(std::string firstName[], std::string lastName[], double salary[])
{
	std::ifstream inFile("Empldata.txt");

	for (int i = 0; i < SIZE; i++)
	{
		inFile >> firstName[i] >> lastName[i] >> salary[i];
	}

	inFile.close();
}

void displayData(const std::string firstName[],
	             const std::string lastName[],
	             const double salary[])
{
	std::cout << "Employee Data\n";

	for (int i = 0; i < SIZE; i++)
	{
		std::cout << firstName[i] << " "
			<< lastName[i] << " $"
			<< std::fixed << std::setprecision(2)
			<< salary[i] << '\n';
	}
}

int sequentialSearch(const std::string lastName[],
	const std::string& searchName)
{
	for (int i = 0; i < SIZE; i++)
	{
		if (lastName[i] == searchName)
		{
			return i;
		}
	}
	return -1;
}

int main()
{
	std::string firstName[SIZE];
	std::string lastName[SIZE];
	double salary[SIZE];
	std::string searchName;

	readData(firstName, lastName, salary);
	displayData(firstName, lastName, salary);

	while (true)
	{
		std::cout << "\nEnter last name, Ctrl+Z to stop: ";

		if (!std::getline(std::cin, searchName))
		{
			break;
		}

		int position = sequentialSearch(lastName, searchName);

			if (position != -1)
			{
				std::cout << firstName[position] << " "
					<< lastName[position] << " $"
					<< std::fixed << std::setprecision(2)
					<< salary[position] << '\n';
			}
			else
			{
				std::cout << searchName << "not found\n";
			}
	}

	std::cout << "Goodbye. have a nice day.\n";

	return 0;
}