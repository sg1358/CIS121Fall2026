#include<iostream>

int main()
{
	double weight;
	double ratePerPound;
	double total;

	std::cout << "Enter weight: ";
	std::cin >> weight;

	if (weight > 100)
		ratePerPound = .50;
	else
	{
		if (weight >= 30)
			ratePerPound = .25;
		else
		{
			if (weight >= 20)
				ratePerPound = .20;
			else
			{
				ratePerPound = .10;
			}
		}
	}
		total = weight * ratePerPound;

		std::cout << "Weight: " << weight << "lbs" << std::endl;
		std::cout << "Rate: " << ratePerPound << std::endl;
		std::cout << "Total: $" << total << std::endl;
	


	return 0;

}