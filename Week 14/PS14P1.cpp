#include<iostream>
#include<iomanip>
#include<string>
#include"Membership.h"

int main()
{
	Membership member1;
	Membership member2;

	std::string firstName;
	std::string lastName;
	int age;
	std::string membershipType;

	std::cout << "Enter first name: ";
	std::cin >> firstName;

	std::cout << "Enter last name: ";
	std::cin >> lastName;


	std::cout << "Enter age: ";
	std::cin >> age;

	std::cout << "Enter membership type: ";
	std::cin >> membershipType;

	member1.setFirstName(firstName);
	member1.setLastName(lastName);
	member1.setAge(age);
	member1.setMembershipType(membershipType);

	std::cout << std::fixed << std::setprecision(2);

	std::cout<<std::endl;
	std::cout << "Object 1 - User Entered Values" << std::endl;

	std::cout << "First Name: " << member1.getFirstName() << std::endl;
	std::cout << "Last Name: " << member1.getLastName() << std::endl;
	std::cout << "Age: " << member1.getAge() << std::endl;
	std::cout << "Membership Type: " << member1.getMembershipType() << std::endl;
	std::cout << "Membership Cost: $" << member1.getMembershipCost() << std::endl;

	std::cout << std::endl;
	std::cout << "Object 2 - Deufault Values" << std::endl;

	std::cout << "First Name: " << member2.getFirstName() << std::endl;
	std::cout << "Last Name: " << member2.getLastName() << std::endl;
	std::cout << "Age: " << member2.getAge() << std::endl;
	std::cout << "Membership Type: " << member2.getMembershipType() << std::endl;
	std::cout << "Memberhip Cost: $" << member2.getMembershipCost() << std::endl;

	return 0;
}