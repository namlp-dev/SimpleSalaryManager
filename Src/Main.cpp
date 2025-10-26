#include <csignal>
#include <cstdlib>
#include <numeric>
#include <iostream>
#include <iomanip>
#include <string>
#include <list>
#include <limits>

#include "../Include/Director.h"
#include "../Include/Manager.h"
#include "../Include/Employee.h"

using namespace std;

// Global pointer for signal handler cleanup
list<Staff *> *gStaffList = nullptr;

void signalHandler(int signum)
{
  if (gStaffList)
  {
    for (auto &staff : *gStaffList)
      delete staff;
    gStaffList->clear();
  }
  cout << "\n[!] Program interrupted. Memory cleaned up.\n";
  exit(signum);
}

// Clear input buffer to handle invalid inputs
void clearInputBuffer()
{
  cin.clear();
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Utility functions
int getTotalBonus(const list<Staff *> &staffList)
{
  int total = 0;
  for (const auto &staff : staffList)
  {
    total += staff->getBonusValue();
  }
  return total;
}

void checkEmpty(const list<Staff *> &staffList)
{
  if (staffList.empty())
  {
    cout << "\n[!] No staff members available. Please add staff first.\n";
  }
}

void checkEmpty(const list<Staff *> &staffList, string message)
{
  if (staffList.empty())
  {
    cout << "\n[!] " << message << endl;
  }
}

void waitForEnter()
{
  cout << "Press Enter to continue...";
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void waitForEnter(string prompt)
{
  cout << prompt;
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Functions 1
void addDirector(list<Staff *> &staffList)
{
  string name, position;
  int salary;

  cout << "\n-----------------------------\n";
  cout << "|   Add New Director        |" << endl;
  cout << "-----------------------------\n";
  cout << "Enter Director's Name   : ";
  cin >> name;
  clearInputBuffer();
  cout << "Enter Director's Salary : ";
  cin >> salary;
  clearInputBuffer();

  staffList.push_back(new Director(name, "Director", salary));
  cout << "\nDirector added successfully!\n\n";
}

// Functions 2
void addManager(list<Staff *> &staffList)
{
  string name, position;
  int salary;

  cout << "\n-----------------------------\n";
  cout << "|   Add New Manager         |" << endl;
  cout << "-----------------------------\n";
  cout << "Enter Manager's Name   : ";
  cin >> name;
  clearInputBuffer();
  cout << "Enter Manager's Salary : ";
  cin >> salary;
  clearInputBuffer();

  staffList.push_back(new Manager(name, "Manager", salary));
  cout << "\nManager added successfully!\n\n";
}

// Functions 3
void addEmployee(list<Staff *> &staffList)
{
  string name, position;
  int salary;

  cout << "\n-----------------------------\n";
  cout << "|   Add New Employee        |" << endl;
  cout << "-----------------------------\n";
  cout << "Enter Employee's Name   : ";
  cin >> name;
  clearInputBuffer();
  cout << "Enter Employee's Salary : ";
  cin >> salary;
  clearInputBuffer();

  staffList.push_back(new Employee(name, "Employee", salary));
  cout << "\nEmployee added successfully!\n\n";
}

// Functions 4
void displayAllStaff(const list<Staff *> &staffList)
{
  checkEmpty(staffList, "[!] No staff to display.");
  cout << "\n================ Staff List ================\n";
  cout << left << setw(15) << "Name" << setw(15) << "Position" << setw(10) << "Salary" << endl;
  cout << "--------------------------------------------\n";
  for (const auto &staff : staffList)
  {
    staff->displayInfo();
  }
  cout << "============================================\n\n";
}

// Functions 5
void getBonusOfAllStaff(const list<Staff *> &staffList)
{
  checkEmpty(staffList, "[!] No staff to calculate bonus.");
  cout << "\n========= Staff Bonus Information =========\n";
  cout << left << setw(15) << "Name" << setw(15) << "Position" << "Bonus" << endl;
  cout << "------------------------------------------\n";
  for (const auto &staff : staffList)
  {
    staff->getBonus();
  }
  cout << "==========================================\n\n";
}

// Function 6
void getCompanyTotalBonus(const list<Staff *> &staffList)
{
  checkEmpty(staffList, "[!] No staff to calculate total bonus.");
  int total = getTotalBonus(staffList);
  cout << "\n==============================================\n";
  cout << "|   Company Total Bonus: " << total << "           |" << endl;
  cout << "==============================================\n\n";
}

int main()
{
  // Initialize staff list and set global pointer
  list<Staff *> staffList;
  gStaffList = &staffList;
  signal(SIGINT, signalHandler);
  int choice;
  do
  {
    // Display menu
    cout << "\n==============================================\n";
    cout << "|         Staff Management System          |" << endl;
    cout << "==============================================\n";
    cout << "| 1. Add Director                          |" << endl;
    cout << "| 2. Add Manager                           |" << endl;
    cout << "| 3. Add Employee                          |" << endl;
    cout << "| 4. Display All Staff                     |" << endl;
    cout << "| 5. Get Bonus of All Staff                |" << endl;
    cout << "| 6. Get Company Total Bonus               |" << endl;
    cout << "| 0. Exit                                  |" << endl;
    cout << "==============================================\n";
    cout << "Enter your choice: ";
    cin >> choice;
    clearInputBuffer();

    // Handle user choice
    switch (choice)
    {
    case 1:
      addDirector(staffList);
      waitForEnter();
      break;
    case 2:
      addManager(staffList);
      waitForEnter();
      break;
    case 3:
      addEmployee(staffList);
      waitForEnter();
      break;
    case 4:
      checkEmpty(staffList);
      displayAllStaff(staffList);
      waitForEnter();
      break;
    case 5:
      checkEmpty(staffList);
      getBonusOfAllStaff(staffList);
      waitForEnter();
      break;
    case 6:
      getCompanyTotalBonus(staffList);
      waitForEnter();
      break;
    case 0:
      // Free allocated memory
      for (auto &staff : staffList)
      {
        delete staff;
      }
      staffList.clear();
      gStaffList = nullptr;

      // Exit message
      cout << "\nThank you for using the Staff Management System. Goodbye!\n";
      waitForEnter("Press Enter to exit...");
      break;
    default:
      cout << "\n[!] Invalid choice! Please try again.\n";
      break;
    }
  } while (choice != 0);

  return 0;
}