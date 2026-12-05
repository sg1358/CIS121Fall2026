#include<iostream>

int main()
{
	double annualSalary;
	double taxRate;
	double taxAmount;

	std::cout << "Enter annual salary: $";
	std::cin >> annualSalary;



	if (annualSalary > 100000)
		taxRate = .40;
	else {
		if (annualSalary >= 50000)
			taxRate = .35;
		else {
			taxRate = .25;

			
		}
	}

	taxAmount = annualSalary * taxRate;

	std::cout << "Salary: $" << annualSalary << std::endl;
	std::cout << "Tax rate: " << taxRate * 100 << std::endl;
	std::cout << "Tax amount: $" << taxAmount << std::endl;


	return 0;
}