#include<iostream>
#include<string>

double calculatePay(char jobCode, double hoursWorked);

int main()
{
	std::string lastName;
	char jobCode;
	double hoursWorked = 0.0;
	double employeePay = 0.0;
	double totalPay = 0.0;
	double averagePay = 0.0;
	int entryCount = 0;

	std::cout << "Enter last name (Ctrl+Z to stop): ";
	
	while (std::cin >> lastName)
	{
		std::cout << "Enter job code: ";
		if (!(std::cin >> jobCode))
		{
			break;
		}

		std::cout << "Enter hours worked: ";
		if (!(std::cin >> hoursWorked))
		{
			break;
		}

		employeePay = calculatePay(jobCode, hoursWorked);

		std::cout << lastName << "'s pay is $" << employeePay << "\n";

		totalPay = totalPay + employeePay;
		entryCount = entryCount + 1;

		std::cout << "Enter last name (Ctrl+Z to stop): ";
	}

	if (entryCount > 0)
	{
		averagePay = totalPay / entryCount;
		std::cout << "\nAverage pay: $" << averagePay << "\n";
	}
	else
	{
		std::cout << "\nNo employee entries were made, so average pay cannot be calculated.\n";
	}

	std::cout << "Number of entries: " << entryCount << "\n";

	return 0;
}
double calculatePay(char jobCode, double hoursWorked)
{
	double payRate = 0.0;
	double pay = 0.0;

	if (jobCode == 'L')
	{
		payRate = 25.0;
	}
	else if (jobCode == 'A')
	{
		payRate = 30.0;
	}
	else if (jobCode == 'J')
	{
		payRate = 50.0;
	}

	if (hoursWorked <= 40)
	{
		pay = hoursWorked * payRate;
	}
	else
	{
		pay = (40 * payRate) + ((hoursWorked - 40) * payRate * 1.5);
	}

	return pay;
}