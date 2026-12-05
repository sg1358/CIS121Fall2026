#include "Membership.h"

Membership::Membership()
{
	firstName = "Not Entered";
	lastName = "Not Entered";
	age = 18;
	membershipType = "Bronze";
}

void Membership::setFirstName(std::string name)
{
	firstName = name;
}

void Membership::setLastName(std::string name)
{
	lastName = name;
}

void Membership::setAge(int memberAge)
{
	age = memberAge;
}

void Membership::setMembershipType(std::string type)
{
	if (type == "Gold" || type == "Silver" || type == "Bronze")
	{
		membershipType = type;
	}
	else
	{
		
		membershipType = "Bronze";
	}
}
std::string Membership::getFirstName()
{
	return firstName;
}

std::string Membership::getLastName()
{
	return lastName;
}

int Membership::getAge()
{
	return age;
}

std::string Membership::getMembershipType()
{
	return membershipType;
}

double Membership::getMembershipCost()
{
	double membershipCost;

	if (membershipType == "Gold")
	{
		membershipCost = 1200.00;
	}
	else if (membershipType == "Silver")
	{
		membershipCost = 1000.00;
	}
	else
	{
		membershipCost = 500.00;
	}

	if (age > 50)
	{
		membershipCost = membershipCost * 0.90;
	}

	return membershipCost;
}

Membership::~Membership()
{
}