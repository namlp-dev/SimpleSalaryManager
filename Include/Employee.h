// #pragma once
#include "../Include/Staff.h"

class Employee : public Staff
{
private:
public:
  Employee();
  Employee(const string &name, const string &position, int salary);
  ~Employee();
  void getBonus() const override;
  void displayInfo() const override;
  int getBonusValue() const override;
};