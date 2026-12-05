#include"Computer.h"

Computer::Computer()
{
	make = "Lenovo";
	model = "lE100A";
	cpu = "Intel";
	ram = "32GB";
	hardDrive = "HD";
	type = "Laptop";
}

void Computer::setMake(std::string computerMake)
{
	if (computerMake == "Lenovo" || computerMake == "HP" || computerMake == "Apple")
	{
		make = computerMake;
	}
	else
	{
		make = "Lenovo";
	}
}

void Computer::setModel(std::string computerModel)
{
	model = computerModel;
}

void Computer::setCPU(std::string computerCPU)
{
	if (computerCPU == "Intel" || computerCPU == "AMD")
	{
		cpu = computerCPU;
	}
	else
	{
		cpu = "Intel";
	}
}

void Computer::setRAM(std::string computerRAM)
{
	if (computerRAM == "8GB" || computerRAM == "16GB" || computerRAM == "32GB")
	{
		ram = computerRAM;
	}
	else
	{
		ram = "32GB";
	}
}

void Computer::setHardDrive(std::string computerHardDrive)
{
	if (computerHardDrive == "SSD" || computerHardDrive == "HD")
	{
		hardDrive = computerHardDrive;
	}
	else
	{
		hardDrive = "HD";
	}
}

void Computer::setType(std::string computerType)
{
	if (computerType == "Lapttop" || computerType == "Notebook" || computerType == "Tablet" || computerType == "Desltop")
	{
		type = computerType;
	}
	else
	{
		type = "Laptop";
	}
}

std::string Computer::getMake()
{
	return make;
}

std::string Computer::getModel()
{
	return model;
}

std::string Computer::getCPU()
{
	return cpu;
}

std::string Computer::getRAM()
{
	return ram;
}

std::string Computer::getHardDrive()
{
	return hardDrive;
}

std::string Computer::getType()
{
	return type;
}

double Computer::getCost()
{
	double computerCost = 0;

	if (make == "Lenovo")
	{
		computerCost = computerCost + 1200.00;
	}
	else if (make == "HP")
	{
		computerCost = computerCost + 1000.00;
	}
	else if (make == "Apple")
	{
		computerCost = computerCost + 2000.00;
	}

	if (cpu == "Intel")
	{
		computerCost = computerCost + 200.00;
	}

	if (ram == "16GB")
	{
		computerCost = computerCost + 300.00;
	}
	else if (ram == "32GB")
	{
		computerCost = computerCost + 500.00;
	}
	if (hardDrive == "SSD")
	{
		computerCost = computerCost + 500.00;
	}
	if (type == "Laptop")
	{
		computerCost = computerCost + 300.00;
	}
	else if (type == "Tablet")
	{
		computerCost = computerCost - 200.00;
	}

	return computerCost;
}

Computer::~Computer()
{

}