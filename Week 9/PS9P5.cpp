#include<iostream>
#include<string>

double getCostPerCreditHour(char districtCode);
double getTuitionCost(double creditHours, double costPerCreditHour);

int main()
{
	std::string lastName;
	double creditHours;
	char districtCode;
	double costPerCreditHour;
	double tuitionCost;
	double totalTuitionCost = 0;

	while (true)
	{
		std::cout << "Enter student last name, or press Ctrl+Z to stop: " << std::endl;
		if (!(std::cin >> lastName))
		{
			break;
		}
		std::cout << "Enter credit hours: " << std::endl;
		std::cin >> creditHours;

		std::cout << "Enter district code: " << std::endl;
		std::cin >> districtCode;
		
		costPerCreditHour = getCostPerCreditHour(districtCode);
		tuitionCost = getTuitionCost(creditHours, costPerCreditHour);

		std::cout << "Student last name: " << lastName << std::endl;
		std::cout << "Tuition cost: $" << tuitionCost << std::endl;

		totalTuitionCost = totalTuitionCost + tuitionCost;
	}
	std::cout << "Total tuition cost: $" << totalTuitionCost << std::endl;
	return 0;
}
double getCostPerCreditHour(char districtCode)
{
	double costPerCreditHour;

	if (districtCode == 'I')
	{
		costPerCreditHour = 250;
	}
	else
	{
		costPerCreditHour = 550;
	}
	return costPerCreditHour;
}
double getTuitionCost(double creditHours, double costPerCreditHour)
{
	return creditHours * costPerCreditHour;
}