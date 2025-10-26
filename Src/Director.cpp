#include "../Include/Director.h"
#include <iomanip>

Director::Director() {}

Director::Director(const string &name, const string &position, int salary) : Staff(name, position, salary) {}

Director::~Director()
{
  cout << "[~] Director deleting...\n";
}

void Director::getBonus() const
{
  cout << left << setw(15) << name << setw(15) << position << "Bonus: " << (salary * 5) << endl;
}

void Director::displayInfo() const
{
  cout << left << setw(15) << name << setw(15) << position << setw(10) << salary << endl;
}

int Director::getBonusValue() const
{
  return salary * 5;
}