#include<iostream>
#include<string>

void calculateTuition(int creditHours, double fincancialAid, double& tuition, double& tuitionOwed);

int main()
{
	std::string lastName;
	int creditHours;
	double financialAid;
	double tuition;
	double tuitionOwed;
	double totalTuitionOwed = 0.0;
	int entryCount = 0;
	double averageOwed;

	std::cout << "Enter last name, credit hours and financial aid (Ctrl+Z to stop): ";

	while (std::cin >> lastName >> creditHours >> financialAid)
	{
		calculateTuition(creditHours, financialAid, tuition, tuitionOwed);

		std::cout << "Student: " << lastName << '\n';
		std::cout << "Tuition: $" << tuition << '\n';
		std::cout << "Tuition owed: $" << tuitionOwed << "\n\n";

		totalTuitionOwed += tuitionOwed;
		entryCount++;
	}

	averageOwed = totalTuitionOwed / entryCount;

	std::cout << "Total tuition owed: $" << totalTuitionOwed << '\n';
	std::cout << "Number of entries: " << entryCount << '\n';
	std::cout << "Average amount owed: $" << averageOwed << '\n';

	return 0;
}

void calculateTuition(int creditHours, double financialAid, double& tuition, double& tuitionOwed)
{
	tuition = creditHours * 250.0;
	tuitionOwed = tuition - financialAid;
}