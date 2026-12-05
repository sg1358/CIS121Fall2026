#pragma once
#include<string>

class Computer
{
public:
	Computer();

	void setMake(std::string);
	void setModel(std::string);
	void setCPU(std::string);
	void setRAM(std::string);
	void setHardDrive(std::string);
	void setType(std::string);

	std::string getMake();
	std::string getModel();
	std::string getCPU();
	std::string getRAM();
	std::string getHardDrive();
	std::string getType();
	double getCost();

	~Computer();

protected:
	std::string make;
	std::string model;
	std::string cpu;
	std::string ram;
	std::string hardDrive;
	std::string type;
};