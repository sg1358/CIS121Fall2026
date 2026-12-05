#include<iostream>
#include<string>

double getPayRate(char jobCode);
double getGrossPay(double hoursWorked, double payRate);

int main()
{
	std::string lastName;
	char jobCode;
	double hoursWorked;
	double payRate;
	double grossPay;
	double totalGrossPay = 0;

	while (true)
	{
		std::cout << "Enter employee last name, or press Ctrl+Z to stop: " << std::endl;
		if (!(std::cin>>lastName))
		{
			break;
		}
		std::cout << "Enter job code : " << std::endl;
		std::cin >> jobCode;

		std::cout << "Enter hours worled: " << std::endl;
		std::cin >> hoursWorked;

		payRate = getPayRate(jobCode);
		grossPay = getGrossPay(hoursWorked, payRate);

		std::cout << "Employee last name: " << lastName << std::endl;
		std::cout << "Gross pay: $" << grossPay << std::endl;

		totalGrossPay = totalGrossPay + grossPay;
	}

	std::cout << "Total gross pay: $" << totalGrossPay << std::endl;

	return 0;
}
double getPayRate(char jobCode)
{
	double payRate;

	if (jobCode == 'L')
	{
		payRate = 25;
	}
	else if (jobCode == 'A')
	{
		payRate = 30;
	}
	else
	{
		payRate = 50;
	}
	return payRate;
}

double getGrossPay(double hoursWorked, double payRate)
{
	double grossPay;
if (hoursWorked <= 40)
{
	grossPay = hoursWorked * payRate;
}
else
{
	grossPay = (40 * payRate) + ((hoursWorked - 40) * payRate * 1.5);
}
return grossPay;
}