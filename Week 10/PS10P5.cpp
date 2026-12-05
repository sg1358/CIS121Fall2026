#include<iostream>
#include<iomanip>
#include<cmath>

void calculateAmounts(double investmentAmount, double fiveYearRate, double tenYearRate, double& fiveYearAmount, double& tenYearAmount);

int main()
{
	double investmentAmount;
	double fiveYearRate;
	double tenYearRate;
	double fiveYearAmount;
	double tenYearAmount;

	std::cout << std::fixed << std::setprecision(2);

	std::cout << "Enter investment amount, 5 year rate and 10 year rate " << "(Ctrl+Z to stop): ";

	while (std::cin >> investmentAmount >> fiveYearRate >> tenYearRate)
	{
		calculateAmounts(investmentAmount, fiveYearRate, tenYearRate, fiveYearAmount, tenYearAmount);

		std::cout << "Investment amount: $" << investmentAmount << '\n';
		std::cout << "Five year amount: $" << fiveYearAmount << '\n';
		std::cout << "Ten year amount: $" << tenYearAmount << "\n\n";
	}
	return 0;
}
void calculateAmount(double investmentAmount, double fiveYearRate, double tenYearRate, double& fiveYearAmount, double& tenYearAmount)
{
	fiveYearAmount = investmentAmount * std::pow(1 + fiveYearRate, 5);
	tenYearAmount = investmentAmount * std::pow(1 + tenYearRate, 10);
}