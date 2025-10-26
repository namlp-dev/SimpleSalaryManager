#include "../Include/Staff.h"

Staff::Staff() : name(""), position(""), salary(0) {}

Staff::Staff(const string &name, const string &position, int salary) : name(name), position(position), salary(salary) {}

Staff::~Staff()
{
  cout << "[~] Staff deleted\n";
}