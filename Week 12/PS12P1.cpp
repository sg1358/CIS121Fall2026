#include<iostream>
#include<fstream>
#include<iomanip>
#include<string>

const int SIZE = 10;

bool readStudents(std::ifstream& inputFile,
	              std::string firstNames[],
	              std::string LastNames[],
                  double gpas[]);

void displayStudents(const std::string firstNames[],
                     const std::string lastNames[],
                     const double gpas[]);

void displayStudentsReverse(const std::string fistNames[],
                            const std::string lastNames[],
                            const double gpas[]);

int main()
{
    std::string firstNames[SIZE];
    std::string lastNames[SIZE];
    double gpas[SIZE];

    std::ifstream inputFile("students.txt");

    if (!inputFile)
    {
        std::cout << "Error: Could not open students.txt." << std::endl;
        return 1;
    }

    if (!readStudents(inputFile, firstNames, lastNames, gpas))
    {
        std::cout << "Error: Could not read all 10 student records." << std::endl;
        return 1;
    }

    inputFile.close();

    std::cout << "Students in the original order:" << std::endl;
    displayStudents(firstNames, lastNames, gpas);

    std::cout << std::endl;
    std::cout << "Students in revers order:" << std::endl;
    displayStudentsReverse(firstNames, lastNames, gpas);

    return 0;
}

bool readStudents(std::ifstream& inputFile,
    std::string firstNames[],
    std::string lastNames[],
    double gpas[])
{
    for (int i = 0; i < SIZE; i++)
    {
        if (!(inputFile >> firstNames[i] >> lastNames[i] >> gpas[i]))
        {
            return false;
        }
    }
    return true;
}
void displayStudents(const std::string firstNames[],
                     const std::string lastNames[],
                     const double gpas[])
{
    for (int i = 0; i < SIZE; i++)
    {
        std::cout << firstNames[i] << " "
                  << lastNames[i] << " "
                  << std::fixed << std::setprecision(2)
                  << gpas[i] << std::endl;
    }
}
void displayStudentsReverse(const std::string firstNames[],
                            const std::string lastNames[],
                            const double gpas[])
{
    for (int i = SIZE - 1; i >= 0; i--)
    {
        std::cout << firstNames[i] << " "
                  << lastNames[i] << " "
                  << std::fixed << std::setprecision(2)
                  << gpas[i] << std::endl;
    }
}