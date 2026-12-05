#include<iostream>
#include<string>

double getBattingAverage(double hits, double atBats);

int main()
{
	std::string lastName;
	double hits;
	double atBats;
	double battingAverage;
	int playerCount = 0;

	while (true)
	{
		std::cout << "Enter plyer last name, or press Ctrl+Z to stop: " << std::endl;
		if (!(std::cin >> lastName))
		{
			break;
		}
		std::cout << "Enter number of hits: " << std::endl;
		std::cin >> hits;

		std::cout << "Enter number of at bats: " << std::endl;
		std::cin >> atBats;

		battingAverage = getBattingAverage(hits, atBats);

		std::cout << "Player last name: " << lastName << std::endl;
		std::cout << "Batting average: " << battingAverage << std::endl;

		playerCount = playerCount + 1;
	}
	std::cout << "Number of players: " << playerCount << std::endl;

	return 0;
}
double getBattingAverage(double hits, double atBats)
{
	return hits / atBats;
}