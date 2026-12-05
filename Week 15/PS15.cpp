#include<iostream>
#include<iomanip>
#include"Manager.h"

int main()
{
	Manager mgr;

	mgr.FirstName("John");
	mgr.LastName("Smith");
	mgr.Salary(80000.00f);

	std::cout << std::fixed << std::setprecision(2);

	std::cout << "First Name: " << mgr.FirstName() << std::endl;
	std::cout << "Last Name: " << mgr.LastName() << std::endl;
	std::cout << "Annual Salary: $" << mgr.Salary() << std::endl;
	std::cout << "Bonus: $" << mgr.Bonus() << std::endl;
	std::cout << "Long Term Bonus: $" << mgr.Long_Term_Bonus() << std::endl;

	return 0;
}