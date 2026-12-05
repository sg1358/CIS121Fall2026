#include<iostream>

int main()
{
	char jobCode;
	double hoursWorked;
	double payRate;
	double grossSalary;


	std::cout << "Enter job code: ";
	std::cin >> jobCode;

	std::cout << "Enter hours worked: ";
	std::cin >> hoursWorked;


	if (jobCode == 'L' && hoursWorked > 40)
		payRate = 50.00;
	else
		if (jobCode == 'L' && hoursWorked <= 40)
			payRate = 40.00;
		else
			if (jobCode == 'J' && hoursWorked > 60)
				payRate = 100.00;
			else
				if (jobCode == 'J' && hoursWorked <= 60)
					payRate = 75.00;
				else
					if (jobCode == 'A' && hoursWorked > 40)
						payRate = 25.00;
					else
						if (jobCode == 'A' && hoursWorked <= 40)
							payRate = 20.00;

	grossSalary = hoursWorked *S payRate;

	std::cout << "Gross salary: $" << grossSalary << std::endl;
	return 0;
}