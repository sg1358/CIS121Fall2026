#include<iostream>
#include<iomanip>
#include<string>

double determineLabFee(std::string department, int courseCode);

int main()
{
	std::string department;
	int courseCode;
	double labFee;
	double totalLabFees = 0.0;
	double averageLabFee = 0.0;
	int courseCount = 0;

	std::cout << std::fixed << std::setprecision(2);

	std::cout << "Enter department or press Ctrl+Z to stop: ";

	while (std::cin >> department)
	{
		std::cout << "Enter course code: ";
		std::cin >> courseCode;

		labFee = determineLabFee(department, courseCode);
		totalLabFees = totalLabFees + labFee;
		courseCount = courseCount + 1;

		std::cout << "Department: " << department << std::endl;
		std::cout << "Course code: " << courseCode << std::endl;
		std::cout << "Lab fee: $" << labFee << std::endl;
		std::cout << std::endl;

		std::cout<< "Enter department or press Ctrl+Z to stop: ";
	}
	if (courseCount > 0)
		averageLabFee = totalLabFees / courseCount;
	else
		averageLabFee = 0.0;

		std::cout << "Total lab fees: $" << totalLabFees << std::endl;
		std::cout << "Average lab fee: $" << averageLabFee << std::endl;

		return 0;
}
double determineLabFee(std::string department, int courseCode)
{
	double labFee;

	if (department == "CIS" && courseCode == 101)
		labFee = 50.00;
	else if (department == "CIS" && courseCode == 121)
		labFee = 100.00;
	else if (department == "MAT" && courseCode == 111)
		labFee = 25.00;
	else if (department == "MAT" && courseCode == 112)
		labFee = 35.00;
	else if (department == "ENG" && courseCode == 100)
		labFee = 55.00;
	else
		labFee = 50.00;

	return labFee;
}