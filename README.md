# Car Rental Management System (C++)

A console-based Car Rental Management System built in C++ that allows users to manage a fleet of cars, rent vehicles, return them, and store car data using file handling.

This project demonstrates *Object-Oriented Programming, file persistence, and menu-driven system design using C++.


# Project Overview

The Car Rental Management System** simulates a simple car rental business where users can:

* Add new cars to the system
* View available cars
* Rent cars for a number of days
* Return rented cars
* Store car data in a file so information persists after the program closes

The program stores car information in `cars.txt`

# Features

 Add new cars to the system
 View all cars in the inventory
 Rent a car for a specified number of days
 Automatic rental cost calculation
 Return rented cars
 Track car availability
 Persistent storage using file handling

# Technologies Used

* C++
* Object-Oriented Programming (OOP)
* STL Vector
* File Handling (`fstream`)
* String Stream (`sstream`)
* Formatted Output (`iomanip`)

# Project Structure

Car-Rental-System/
│
├── main.cpp
├── cars.txt
└── README.md

# ▶️ How to Run

### 1️⃣ Compile the program

g++ main.cpp -o car_rental

### 2️⃣ Run the program

./car_rental

# Program Menu

=== CAR RENTAL MANAGEMENT SYSTEM ===

1. Add Car
2. View Cars
3. Rent a Car
4. Return a Car
5. Exit

# Data Storage

All cars are stored in:

cars.txt
Example format:

C001,Toyota Corolla,Sedan,50.00,1
C002,Ford Explorer,SUV,90.00,1
C003,Honda Civic,Sedan,60.00,0

Where:

* 1 = Available
* 0 = Rented

#  Concepts Practiced

* Classes and Objects
* File input/output
* Data persistence
* Menu-driven applications
* Vector data structures
* Rental cost calculations


# Future Improvements

*  Customer management system
*  Rental history tracking
*  Payment simulation
*  Search cars by model or ID
*  Rental date tracking
*  Graphical User Interface (GUI)

# 👨‍💻 Author
Amenyo Richard

Computer Science Student
UI/UX Designer | Front-End Developer | Software Developer
