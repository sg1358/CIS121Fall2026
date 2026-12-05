#include<iostream>
#include<fstream>
#include<iomanip>
#include<string>

void calculateTuition(char studentCode, double creditsTaken, double& tuitionOwed, double& courseFees);

int main()
{
	std::ifstream inputFile("Student.txt");

	if (!inputFile)
	{

		std::cout << "Unable to open Student.txt.\n";
		return 1;
	}

	std::string lastName;
	char studentCode;
	double creditsTaken;
	double costPerCreditHour;
	double tuitionOwed;
	double courseFees;
	double totalTuitionOwed = 0.0;
	double averageTuitionCost;
	int studentCount = 0;

	std::cout << std::fixed << std::setprecision(2);

	while (inputFile >> lastName >> studentCode >> creditsTaken)
	{

		if (studentCode == 'I')
		{
			costPerCreditHour = 250.00;
		}
		else if (studentCode == 'O')
		{
			costPerCreditHour = 500.00;
		}

		calculateTuition(studentCode, creditsTaken, tuitionOwed, courseFees);

		std::cout << "Last name: " << lastName << '\n';
		std::cout << "Student code: " << studentCode << '\n';
		std::cout << "Cost per cedit hour: $" << costPerCreditHour << '\n';
		std::cout << "Credits taken: " << creditsTaken << '\n';
		std::cout << "Tuition owed: $" << tuitionOwed << '\n';
		std::cout << "Course fees: $" << courseFees << "\n\n";

		totalTuitionOwed = totalTuitionOwed + tuitionOwed;
		studentCount = studentCount + 1;
	}

	inputFile.close();
	
	if (studentCount > 0)
	{
		averageTuitionCost = totalTuitionOwed / studentCount;

		std::cout << "Total tuition owed: $" << totalTuitionOwed << '\n';
		std::cout << "Number of students: " << studentCount << '\n';
		std::cout << "Average tuition cost per student: $" << averageTuitionCost << '\n';
	}
	else
	{
		std::cout << "No student records were found.\n";
	}

	return 0;
}

void calculateTuition(char studentCode, double creditsTaken, double& tuitionOwed, double& courseFees)
{
	double costPerCreditHour;

	if (studentCode == 'I')
	{
		costPerCreditHour = 250.00;
	}
	else
	{
		costPerCreditHour = 500.00;
	}

	tuitionOwed = creditsTaken * costPerCreditHour;
	courseFees = tuitionOwed * 0.10;
}