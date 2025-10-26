#include "../Include/Employee.h"
#include <iomanip>

Employee::Employee() {}

Employee::Employee(const string &name, const string &position, int salary) : Staff(name, position, salary) {}

Employee::~Employee()
{
  cout << "[~] Employee deleting...\n";
}

void Employee::getBonus() const
{
  cout << left << setw(15) << name << setw(15) << position << "Bonus: " << (salary * 2) << endl;
}

void Employee::displayInfo() const
{
  cout << left << setw(15) << name << setw(15) << position << setw(10) << salary << endl;
}

int Employee::getBonusValue() const
{
  return salary * 2;
}