#include<iostream>
#include<string>

double calculateTuition(int creditsTaken);

int main()
{
	std::string lastName;
	int creditsTaken = 0;
	double tuition = 0.0;
	double totalTuition = 0.0;
	int studentCount = 0;

	std::cout << "Enter last name (Ctrl+Z to stop): ";

	while (std::cin >> lastName)
	{
		std::cout << "Enter credits taken: ";
		if (!(std::cin >> creditsTaken))
		{
			break;
		}
		tuition = calculateTuition(creditsTaken);
		std::cout << lastName << " took " << creditsTaken
			<< " credits and owes $" << tuition << "\n";

		totalTuition = totalTuition + tuition;
		studentCount = studentCount + 1;

		std::cout << "Enter last name (Ctrl+Z): ";
	}
	std::cout << "\nTotal tuition : $" << totalTuition << "\n";
	std::cout << "Number of students: " << studentCount << "\n";

	return 0;
}
double calculateTuition(int creditsTuition)
{
	return creditsTuition * 250.0;
}