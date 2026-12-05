#include<iostream>
int main()
{
	double n1;
	double n2;
	double sum;
	double product;
	double difference;
	std::cout << "enter first number ";
	std::cin >> n1;
	std::cout << "enter second number ";
	std::cin >> n2;
	sum = n1 + n2;
	product = n1 * n2;
	difference = n1 - n2;
	std::cout << "sum: " << sum << std::endl;
	std::cout << "product: " << product << std::endl;
	std::cout << "difference: " << difference << std::endl;
}