#pragma once
#include<string>

class Membership
{
public:
	Membership();

	void setFirstName(std::string);
	void setLastName(std::string);
	void setAge(int);
	void setMembershipType(std::string);

	std::string getFirstName();
	std::string getLastName();
	int getAge();
	std::string getMembershipType();
	double getMembershipCost();

	~Membership();

protected:
	std::string firstName;
	std::string lastName;
	int age;
	std::string membershipType;
};