# SalaryAndBonus Staff Management System

## Overview

This is a C++ console application for managing staff in a company, including Directors, Managers, and Employees. The system demonstrates object-oriented programming concepts such as inheritance, polymorphism, and dynamic memory management.

## Features

- Add new Directors, Managers, and Employees.
- Display all staff members with their details.
- Calculate and display the bonus for each staff member (using polymorphism).
- Calculate and display the total company bonus.
- Proper memory cleanup on exit or interruption.

## Class Structure

- [`Staff`](Include/Staff.h): Abstract base class with fields `name`, `position`, `salary` and pure virtual methods for bonus and display.
- [`Director`](Include/Director.h): Inherits `Staff`, bonus = salary × 5.
- [`Manager`](Include/Manager.h): Inherits `Staff`, bonus = salary × 3.
- [`Employee`](Include/Employee.h): Inherits `Staff`, bonus = salary × 2.

## File Structure

```
note.txt
SalaryAndBonus.exe
.vscode/
  settings.json
Include/
  Director.h
  Employee.h
  Manager.h
  Staff.h
Src/
  Director.cpp
  Employee.cpp
  Main.cpp
  Manager.cpp
  Staff.cpp
```

## How to Build

1. Make sure you have a C++ compiler (e.g., g++, clang++).
2. Compile all `.cpp` files in the `Src/` directory. Example with g++:
  ```
   g++ Src/*.cpp -IInclude -o SalaryAndBonus.exe
  ```
3. Run the program:
  ```
   ./SalaryAndBonus.exe
  ``` 

## Usage

- Follow the on-screen menu to add staff, display information, and calculate bonuses.
- The program handles memory cleanup on exit or if interrupted (Ctrl+C).

## Notes

- The project demonstrates polymorphism via the `getBonus()` and `getBonusValue()` methods.
- All staff are stored as pointers to the abstract base class `Staff` in a `std::list`.

---

Referenced files:  
- [Src/Main.cpp](Src/Main.cpp)  
- [Include/Staff.h](Include/Staff.h)  
- [Include/Director.h](Include/Director.h)  
- [Include/Manager.h](Include/Manager.h)  
- [Include/Employee.h](Include/Employee.h)  
- [Src/Director.cpp](Src/Director.cpp)  
- [Src/Manager.cpp](Src/Manager.cpp)  
- [Src/Employee.cpp](Src/Employee.cpp)  
- [Src/Staff.cpp](Src/Staff.cpp)