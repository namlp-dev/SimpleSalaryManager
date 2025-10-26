// #pragma once
#include "../Include/Staff.h"

class Manager : public Staff
{
private:
public:
  Manager();
  Manager(const string &name, const string &position, int salary);
  ~Manager();
  void getBonus() const override;
  void displayInfo() const override;
  int getBonusValue() const override;
};