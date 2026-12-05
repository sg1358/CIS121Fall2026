#include<iostream>

int main()
{
	int numberOfBooks;

	std::cout << "Enter number of books: ";
	std::cin >> numberOfBooks;

	double costPerBook;

	std::cout << "Enter cost per book: ";
	std::cin >> costPerBook;
	
	double orderTotal;
	double shippingCharge;

	orderTotal = numberOfBooks * costPerBook;

	if (orderTotal > 50.00)
	{
		shippingCharge = 0.00;
	}
	else
	{
		shippingCharge = 25.00;
	}

	std::cout << "Order total: $" << orderTotal << std::endl;
	std::cout << "Shipping charge: $" << shippingCharge << std::endl;

	return 0;

}