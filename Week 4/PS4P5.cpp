#include<iostream>
#include<string>

int main()
{
	std::string lastName;
	int numberOfDependents;
	double grossIncome;
	double adjustedGrossIncome;
	double taxRate;
	double incomeTax;

	std::cout << "Enter last name: ";
	std::cin >> lastName;

	std::cout << "Enter number of dependents: ";
	std::cin >> numberOfDependents;

	std::cout << "Enter gross income: $";
	std::cin >> grossIncome;

	adjustedGrossIncome = grossIncome - (numberOfDependents * 12000);

		if (adjustedGrossIncome > 50000)
		{
			taxRate = .20;
		}
		else
		{
			taxRate = .10;
		}

		incomeTax = adjustedGrossIncome * taxRate; 

		if (incomeTax < 0)
		{
			incomeTax = 100;
		}

		std::cout << "Last name: " << lastName << std::endl;
		std::cout << "Gross income: $" << grossIncome << std::endl;
		std::cout << "Number of dependents: " << numberOfDependents << std::endl;
		std::cout << "Adjusted gross income: $" << adjustedGrossIncome << std::endl;
		std::cout << "Income tax: $" << incomeTax << std::endl;



	return 0;
}