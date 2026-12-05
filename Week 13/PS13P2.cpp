#include<iostream>
#include<fstream>
#include<iomanip>
#include<string>
#include<vector>

const int NUM_STUDENTS = 10;

struct Student
{
	std::string firstName;
	std::string lastName;
	double gpa;
};

bool loadStudents(std::vector<Student>& students, int size,
	std::ifstream& inputFile);
void displayStudents(const std::vector<Student>& students);

int main()
{
	std::vector<Student>students;

	std::ifstream inputFile("students.txt");

	if (!inputFile)
	{
		std::cout << "Error: Could not open students.txt." << std::endl;
		return 1;
	}

	if (!loadStudents(students, NUM_STUDENTS, inputFile))
	{
		std::cout << "Error: Could not read all 10 studnets.txt"
			<< std::endl;
		return 1;
	}

	inputFile.close();

	displayStudents(students);

	return 0;
}

bool loadStudents(std::vector<Student>& students, int size,
	std::ifstream& inputFile)
{
	for (int i = 0; i < size; i++)
	{
		Student student;

		if (!(inputFile >> student.firstName
			>> student.lastName
			>> student.gpa))
			{
				return false;
			}
			students.push_back(student);
	}
	return true;
}

void displayStudents(const std::vector<Student>& students)
{
	std::cout << std::left
		<< std::setw(15) << "First Name"
		<< std::setw(15) << "Last Name"
		<< std::right
		<< std::setw(8) << "GPA" << std::endl;

	std::cout << std::fixed << std::setprecision(2);

	for (int i = 0; i < students.size(); i++)
	{
		std::cout << std::left
			      << std::setw(15) << students[i].firstName
			      << std::setw(15) << students[i].lastName
			      << std::right
			      << std::setw(8) << students[i].gpa
			      << std::endl;
	}
}