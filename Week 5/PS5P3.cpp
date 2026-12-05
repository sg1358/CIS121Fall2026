#include<iostream>
#include<string>

int main()
{
	std::string employeeLastName;
	int hoursWorked;
	double payRate;
	char jobCode;
	double total;

	std::cout << "Enter employees last name: ";
	std::cin >> employeeLastName;

	std::cout << "Enter hours worked: ";
	std::cin >> hoursWorked;

	std::cout << "Enter job code: ";
	std::cin >> jobCode;

	if (jobCode == 'E')
		payRate = 25.00;
	else {
		if (jobCode == 'J')
			payRate = 20.00;
		else {
			if (jobCode == 'A')
				payRate = 15.00;
		}
	}
	total = payRate * hoursWorked;


	std::cout << "Employee last name: " << employeeLastName << std::endl;
	std::cout << "Hours worked: " << hoursWorked << std::endl;
	std::cout << "Pay rate: $" << payRate << std::endl; 
	std::cout << "Total: $" << total << std::endl;


	return 0;
}