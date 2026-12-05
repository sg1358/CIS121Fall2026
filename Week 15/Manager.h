#pragma once
#include"Employee.h"

class Manager : public Employee
{
public:
	float Bonus() override;
	float Long_Term_Bonus();
};
inline float Manager::Bonus()
{
	m_bonus = m_salary * 0.50f;

	return m_bonus;
}
inline float Manager::Long_Term_Bonus()
{
	return m_salary * 0.50f;
}