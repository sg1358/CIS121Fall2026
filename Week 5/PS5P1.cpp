#include<iostream>
#include<string>

int main()
{

	std::string studentLastName;
	int score;
	char grade;

	std::cout << "Enter students last name: ";
	std::cin >> studentLastName;

	std::cout << "Enter score: ";
	std::cin >> score;


	if (score >= 90)
		grade = 'A';
	else {
		if (score >= 80)
			grade = 'B';
		else {
			if (score >= 70)
				grade = 'C';
			else {
				if (score >= 60)
					grade = 'D';
				else
					grade = 'F';
				}
			}
		}

	std::cout << "Students last name: " << studentLastName << std::endl;
	std::cout << "Grade " << grade << std::endl;

	return 0; 
}