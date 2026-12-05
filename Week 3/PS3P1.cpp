#include<iostream>

int main()
{
	double firstExamScore;
	double secondExamScore;
	double totalScore;

	std::cout << "Enter first exam score: ";
	std::cin >> firstExamScore;
	std::cout << "Enter second exam score: ";
	std::cin >> secondExamScore;

	totalScore = (firstExamScore * .6) + (secondExamScore * .4);
	std::cout << "Total Score: " << totalScore << std::endl;

	return 0;
}