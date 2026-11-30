# Multi-floor-parking-management-system-
# 🚗 MULTI-FLOOR PARKING MANAGEMENT SYSTEM

## 👨‍🎓 Student Details

- **Student Name:** Anirudh Singh
- **Roll Number:** 25EACCS040
- **Programming Language:** C++
- **Subject:** Data Structures and Algorithms
- **Project Type:** DSA Mini Project

---

## 📌 1. Introduction

The Multi-Floor Parking Management System is a simple C++ based application designed to manage parking spaces in a multi-floor parking area.

This project helps users park vehicles, remove vehicles, search for vehicles and check parking availability.

The main purpose of this project is to demonstrate the practical implementation of a Three-Dimensional Array in C++.

---

## 🎯 2. Objectives

- To manage parking spaces efficiently.
- To implement a 3D Array.
- To understand Structure in C++.
- To perform vehicle parking and removal operations.
- To search vehicles using registration numbers.
- To understand Row-Major and Column-Major address calculation.

---

## 🛠️ 3. Technologies Used

- Programming Language: C++
- Compiler: GCC / G++
- IDE: Visual Studio Code
- Data Structure: Three-Dimensional Array
- Concepts: Structures, Functions, Loops and Conditional Statements.

---

## 🅿️ 4. Project Features

1. Display Parking Status
2. Park a Vehicle
3. Remove a Vehicle
4. Search for a Vehicle
5. Address Calculation
6. Exit the Program

---

## 📊 5. Parking Configuration

The project contains:

- Total Floors: 2
- Rows per Floor: 2
- Parking Slots per Row: 3
- Total Parking Capacity: 12 Vehicles

Formula:

Total Capacity = Floors × Rows × Slots

             = 2 × 2 × 3

             = 12 Vehicles

---

## 💻 6. Data Structures Used

### A. Three-Dimensional Array

A 3D Array is used to represent the parking area.

Syntax:

Parking p[FLOOR][ROW][SLOT];

It stores parking information using three indexes:

- First Index: Floor
- Second Index: Row
- Third Index: Slot

### B. Structure

The Parking structure stores:

- Vehicle Status
- Vehicle Registration Number

### C. Address Calculation

The project demonstrates two address calculation formulas.

Row-Major Formula:

(f × ROW × SLOT) + (r × SLOT) + s

Column-Major Formula:

f + (FLOOR × r) + (FLOOR × ROW × s)

Note: C++ uses Row-Major storage for multidimensional arrays.

---

## ⚙️ 7. How to Run the Project

### Step 1:
Install a C++ compiler such as GCC or MinGW.

### Step 2:
Open the project folder in Visual Studio Code.

### Step 3:
Open the terminal.

### Step 4:
Compile the program:

g++ -std=c++17 Multi_Floor_Parking_Management_System_25EACCS040.cpp -o parking

### Step 5:
Run the program:

Windows:
parking.exe

Linux:
./parking

---

## 📁 8. Project Files

- main.cpp – Main C++ source code.
- README.md – Project description and instructions.

---

## ⏱️ 9. Time Complexity

| Operation | Complexity |
|-----------|------------|
| Display Parking | O(F × R × S) |
| Park Vehicle | O(1) |
| Remove Vehicle | O(1) |
| Search Vehicle | O(F × R × S) |
| Address Calculation | O(1) |

Space Complexity: O(F × R × S)

---

## 🔮 10. Future Improvements

- Add parking fee calculation.
- Add vehicle entry and exit time.
- Add file handling to save parking records.
- Add administrator login.
- Increase the number of parking floors dynamically.

---

## 📝 11. Conclusion

The Multi-Floor Parking Management System is a simple and useful project developed using C++.

It demonstrates the practical application of Three-Dimensional Arrays, Structures, Functions and Address Calculation.

This project helps students understand how data structures can be used to solve real-world problems.

---

**Developed By:** Anirudh Singh  
**Roll Number:** 25EACCS040  
**Project:** Multi-Floor Parking Management System
