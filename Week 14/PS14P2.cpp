#include<iostream>
#include<iomanip>
#include<string>
#include "Computer.h"

int main()
{
	Computer computer1;
	Computer computer2;

	std::string make;
	std::string model;
	std::string cpu;
	std::string ram;
	std::string hardDrive;
	std::string type;

	std::cout << "Enter computer make: ";
	std::cin >> make;

	std::cout << "Enter computer model: ";
	std::cin >> model;

	std::cout << "Enter computer CPU: ";
	std::cin >> cpu;

	std::cout << "Enter computer RAM: ";
	std::cin >> ram;

	std::cout << "Enter computer hard drive: ";
	std::cin >> hardDrive;

	std::cout << "Enter computer type: ";
	std::cin >> type;

	computer1.setMake(make);
	computer1.setModel(model);
	computer1.setCPU(cpu);
	computer1.setRAM(ram);
	computer1.setHardDrive(hardDrive);
	computer1.setType(type);

	std::cout << std::fixed << std::setprecision(2);

	std::cout << std::endl;
	std::cout << "Object 1 - User Entered Values" << std::endl;

	std::cout << "Computer Make: " << computer1.getMake() << std::endl;
	std::cout << "Computer Model: " << computer1.getModel() << std::endl;
	std::cout << "Computer CPU: " << computer1.getCPU() << std::endl;
	std::cout << "Computer RAM: " << computer1.getRAM() << std::endl;
	std::cout << "Computer Hard Drive: " << computer1.getHardDrive() << std::endl;
	std::cout << "Computer Type: " << computer1.getType() << std::endl;
	std::cout << "Computer Cost: $" << computer1.getCost() << std::endl;

	std::cout << std::endl;
	std::cout << "Object 2 - Defult Values" << std::endl;

	std::cout << "Computer Make: " << computer2.getMake() << std::endl;
	std::cout << "Computer Model: " << computer2.getModel() << std::endl;
	std::cout << "Computer CPU: " << computer2.getCPU() << std::endl;
	std::cout << "Computer RAM: " << computer2.getRAM() << std::endl;
	std::cout << "Computer Hard Drive: " << computer2.getHardDrive() << std::endl;
	std::cout << "Computer Type: " << computer2.getType() << std::endl;
	std::cout << "Computer Cost: $" << computer2.getCost() << std::endl;

	return 0;
}