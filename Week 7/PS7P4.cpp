#include<iostream>
#include<string>

int main()
{
	std::string lastName;
	char jobCode;
	double hoursWorked;
	double hourlyRate;
	double pay;
	double totalPay = 0.0;
	double averagePay;
	int numberOfEnteries = 0;

	std::cout << "Enter last name (Ctrl+Z to stop): ";

	while (std::cin >> lastName)
	{
		std::cout << "Enter job code: ";
		std::cin >> jobCode;

		std::cout << "Enter hours worked: ";
		std::cin >> hoursWorked;

		if (jobCode == 'L')
		{
			hourlyRate = 25;
		}
		else if (jobCode == 'A')
		{
			hourlyRate = 30;
		}
		else if (jobCode == 'J')
		{
			hourlyRate = 50;
		}

		if (hoursWorked <= 40)
		{
			pay = hoursWorked * hourlyRate;
		}
		else
		{
			pay = 40 * hourlyRate + (hoursWorked - 40) * hourlyRate * 1.5;
		}
		std::cout << "Last name: " << lastName << std::endl;
		std::cout << "Jobe code: " << jobCode << std::endl;
		std::cout << "hours worked: " << hoursWorked << std::endl;
		std::cout << "Pay: $" << pay << std::endl;

		totalPay = totalPay + pay;
		numberOfEnteries = numberOfEnteries + 1;

		std::cout << "Enter last name (Ctrl+Z to stop): ";
	}
	if (numberOfEnteries > 0)
	{
		averagePay = totalPay / numberOfEnteries;

		std::cout << "Average pay: $" << averagePay << std::endl;
		std::cout << "Number of etries: " << numberOfEnteries << std::endl;
	}



return 0;

}