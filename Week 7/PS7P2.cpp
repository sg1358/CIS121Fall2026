#include<iostream>
#include<iomanip>
#include<string>

int main()
{
	std::string lastName;
	int hits;
	int atBats;
	int playerCount = 0;
	double battingAverage;

	std::cout<<"Enter last name, hits and at bats (Ctrl+Z to stop): ";

	while (std::cin >> lastName >> hits >> atBats)
	{
		battingAverage = static_cast<double>(hits) / atBats;
		playerCount = playerCount + 1;
		std::cout << std::fixed << std::setprecision(3);
		std::cout << "Last name: " << lastName << '\n';
		std::cout << "batting average: " << battingAverage << "\n\n";
		std::cout << "Enter last name. hits, and at bats (ctrl+Z to stop): ";
	}
	std::cout << "\nNumber of players entered: " << playerCount << '\n';

	return 0;
	}