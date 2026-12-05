#include<iostream>
#include<string>

int main()
{
	std::string applianceName;
	double applianceCost;
	double warrantyCost;
	double total;

	std::cout << "Enter appliance name: ";
	std::getline(std::cin, applianceName);

	std::cout << "Enter appliance cost: $";
	std::cin >> applianceCost;


	if (applianceCost > 1000)
	{
		warrantyCost = applianceCost * .10;
	}
	else
	{
		warrantyCost = applianceCost * .05;
	}

	total = applianceCost + warrantyCost;

	std::cout << "Appliance name: " << applianceName << std::endl;
	std::cout << "Appliance cost: $" << applianceCost << std::endl;
	std::cout << "Warranty cost: $" << warrantyCost << std::endl;
	std::cout << "Total: $" << total << std::endl;

	return 0;


}