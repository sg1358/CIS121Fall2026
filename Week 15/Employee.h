#pragma once
#include<iostream>
#include<string>
#include<cstdlib>

class Employee
{
public:
	Employee();

	void FirstName(std::string fn);
	std::string FirstName();

	void LastName(std::string ln);
	std::string LastName();

	void Salary(float);
	float Salary();

	virtual float Bonus();

	~Employee();

protected:
	std::string m_fn, m_ln;
	float m_salary;
	float m_bonus;
};
inline Employee::Employee()
{
	m_salary = 0.00f;
	m_bonus = 0.00f;
}

inline Employee::~Employee()
{
	std::cout << "Goodbye" << std::endl;
	system("Pause");
}

inline void Employee::FirstName(std::string fn)
{
	m_fn = fn;
}

inline std::string Employee::FirstName()
{
	return m_fn;
}

inline void Employee::LastName(std::string ln)
{
	m_ln = ln;
}

inline std::string Employee::LastName()
{
	return m_ln;
}
inline void Employee::Salary(float s)
{
	m_salary = s;
}

inline float Employee::Salary()
{
	return m_salary;
}

inline float Employee::Bonus()
{
	if (m_salary > 100000.00)
		m_bonus = m_salary * 0.20f;
	else
		m_bonus = m_salary * 0.10f;
	
	return m_bonus;
}