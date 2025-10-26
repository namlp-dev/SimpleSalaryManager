#include "../Include/Manager.h"
#include <iomanip>

Manager::Manager() {}

Manager::Manager(const string &name, const string &position, int salary) : Staff(name, position, salary) {}

Manager::~Manager()
{
  cout << "[~] Manager deleting...\n";
}

void Manager::getBonus() const
{
  cout << left << setw(15) << name << setw(15) << position << "Bonus: " << (salary * 3) << endl;
}

void Manager::displayInfo() const
{
  cout << left << setw(15) << name << setw(15) << position << setw(10) << salary << endl;
}

int Manager::getBonusValue() const
{
  return salary * 3;
}