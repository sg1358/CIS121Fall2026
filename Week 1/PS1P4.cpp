#include <iostream>
int main()
{
	int n1;
	int n2;
	int n3;
	int result;
	std::cout << "enter the first number ";
	std::cin >> n1;
	std::cout << "enter the second number ";
	std::cin >> n2;
	std::cout << "enter the third number ";
	std::cin >> n3;
	result = (n1 + n2) * n3;
	std::cout << result;
	return 0;
}