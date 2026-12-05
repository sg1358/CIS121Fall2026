#include<iostream>

int main()
{
	char equipmentCode;
	char dayCode;
	double rentalCost;


	std::cout << "Enter equipment code: ";
	std::cin >> equipmentCode;

	std::cout << "Enter day code: ";
	std::cin >> dayCode;


	if (equipmentCode == 'A' && dayCode == 'F')
		rentalCost = 10;
	else
		if (equipmentCode == 'A' && dayCode == 'H')
			rentalCost = 15;
		else
			if (equipmentCode == 'B' && dayCode == 'F')
				rentalCost = 20;
			else
				if (equipmentCode == 'B' && dayCode == 'H')
					rentalCost = 35;
				else
					if (equipmentCode == 'C' && dayCode == 'F')
						rentalCost = 45;
					else
						if (equipmentCode == 'C' && dayCode == 'H')
							rentalCost = 40;
						else rentalCost = 50;


	std::cout << "Rental cost: $" << rentalCost << std::endl;

	return 0;
}