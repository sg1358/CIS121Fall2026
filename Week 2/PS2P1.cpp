#include <iostream>
using namespace std;

int main()
{
	int quantity;
	double price;
	double extendedPrice;

	cout << "Enter quantity: ";
	cin >> quantity;

	cout << "Enter price per item: ";
	cin >> price;

	extendedPrice = quantity * price;

	cout << "Extended price: " << extendedPrice << endl;

	return 0;
}