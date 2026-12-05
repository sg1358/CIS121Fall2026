#include<iostream>

int main()
{
	int numberOfTickets;
	char locationCode;
	double pricePerTicket;
	double totalCost;

	std::cout << "Enter number of tickets: ";
	std::cin >> numberOfTickets;

	std::cout << "Enter location code: ";
	std::cin >> locationCode;

	if (numberOfTickets>25 || locationCode == 'H')
	pricePerTicket = 30.00;
	else {
		if (numberOfTickets > 10 && numberOfTickets <= 24 || locationCode == 'L')
			pricePerTicket = 40;
		else
			pricePerTicket = 50;
			}
	
	totalCost = numberOfTickets * pricePerTicket;

	std::cout << "Number of tickets: " << numberOfTickets << std::endl;
	std::cout << "Price per ticket: $" << pricePerTicket << std::endl;
	std::cout << "Total: $" << totalCost << std::endl;

	return 0;
}