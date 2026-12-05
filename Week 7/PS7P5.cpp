#include<iostream>
#include<string>

int main()
{
	std::string lastName;
	double creditHours;
	char districtCode;
	double tuitionRate;
	double totalTuition = 0.0;
	double tuitionOwed;
	double totalCreditHours = 0.0;
	int numberOfStudents= 0;

	std::cout << "Enter student last name (Ctrl+z to stop): ";
	while (std::cin >> lastName)
	{
		std::cout << "Enter credit hours: ";
		std::cin >> creditHours;
		std::cout << "Enter district code (I or O): ";
		std::cin >> districtCode;
		if (districtCode == 'I')
		{
			tuitionRate = 250;
		}
		else if (districtCode == 'O')
		{
			tuitionRate = 550;
		}
		tuitionOwed = creditHours * tuitionRate;
		std::cout << "Student last name: " << lastName << std::endl;
		std::cout << "Tuition owed: $" << tuitionOwed << std::endl;
		totalTuition = totalTuition + tuitionOwed;
		totalCreditHours = totalCreditHours + creditHours;
		numberOfStudents = numberOfStudents + 1;



		std::cout << "Enter student last name (Ctrl+Z to stop): ";
	}
	std::cout << "Total tuition: $" << totalTuition << std::endl;
	std::cout << "Total credit hours: " << totalCreditHours << std::endl;
	std::cout << "Number of students: " << numberOfStudents << std::endl;
	return 0;
}