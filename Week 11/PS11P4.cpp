#include<iostream>
#include<fstream>
#include<iomanip>
#include<string>

double calculateBiWeeklyPay(double annualSalary);

int main()
{
	std::ifstream inputFile("Empl.txt");

	if (!inputFile)
	{
		std::cout << "Unable to open Empl.txt\n";
		return 1;
	}

	std::string lastName;
	double annualSalary;
	double biWeeklySalary;
	double totalAnnualSalary = 0.0;
	double averageAnnualSalary;
	int employeeCount = 0;

	std::cout << std::fixed << std::setprecision(2);

	while (inputFile >> lastName >> annualSalary)
	{
		biWeeklySalary = calculateBiWeeklyPay(annualSalary);

		std::cout << "Last name: " << lastName << '\n';
		std::cout << "Annual salary: $" << annualSalary << '\n';
		std::cout << "Bi-weekly salary: $" << biWeeklySalary << "\n\n";

		totalAnnualSalary = totalAnnualSalary + annualSalary;
		employeeCount = employeeCount + 1;
	}

	inputFile.close();

	if (employeeCount > 0)
	{

		averageAnnualSalary = totalAnnualSalary / employeeCount;

		std::cout << "Total annual salaries: $" << totalAnnualSalary << '\n';
		std::cout << "Number of employees: " << employeeCount << '\n';
		std::cout << "Average annual salary: $" << averageAnnualSalary << '\n';
	}
	else
	{
		std::cout << "No employee records were foun.\n";
	}
	return 0;
}

double calculateBiWeeklyPay(double annualSalary)
{
	return annualSalary / 26;
}