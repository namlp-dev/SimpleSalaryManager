#pragma once
#include <iostream>
#include <string>

using namespace std;

class Staff
{
protected:
  string name;
  string position;
  int salary;

public:
  Staff();
  Staff(const string &name, const string &position, int salary);
  virtual ~Staff();
  virtual void getBonus() const = 0;
  virtual void displayInfo() const = 0;
  virtual int getBonusValue() const = 0;
};