// #pragma once
#include "../Include/Staff.h"

class Director : public Staff
{
private:
public:
  Director();
  Director(const string &name, const string &position, int salary);
  ~Director();
  void getBonus() const override;
  void displayInfo() const override;
  int getBonusValue() const override;
};