# Student Course Management System (C++)

**GitHub Repository:** https://github.com/mahmoudmoselhy/Student-Course-Management-System

A console-based C++ application for managing students and their enrolled courses,
built using Object-Oriented Programming, STL containers, and STL algorithms.

## Project Structure

```
Student-Course-Management-System/
|-- Person.h          # Base class: holds 'name'
|-- Student.h         # Derived class declaration
|-- Student.cpp       # Derived class implementation
|-- main.cpp          # Main program & menu loop
|-- README.md         # This file
```

## Requirements

- g++ >= 9.0 / clang++ >= 10.0 / MSVC 2019+
- C++11 or later
- Linux, macOS, or Windows (MinGW / WSL / Visual Studio)

## Build & Run

### Linux / macOS
```bash
git clone https://github.com/mahmoudmoselhy/Student-Course-Management-System.git
cd Student-Course-Management-System
g++ -std=c++17 -Wall -o scms main.cpp Student.cpp
./scms
```

### Windows (MinGW)
```bash
g++ -std=c++17 -Wall -o scms.exe main.cpp Student.cpp
scms.exe
```

### Visual Studio
1. New Empty C++ Project
2. Add all .h and .cpp files
3. Set C++ Standard to C++17
4. Build and run (Ctrl+F5)

## Features
1. Add Student (loops until done)
2. Display All Students
3. Search Student by ID
4. Delete Student by ID
5. Enroll Student in Course (no duplicates)
6. Show Student Courses
7. Sort Students by GPA
0. Exit

## OOP Concepts
- Inheritance: Student inherits name from Person
- Encapsulation: private id, gpa, courses with public accessors
- Constructors: parameterised and default
- Static Methods: createStudent(), search(), remove(), sortByGpa()

## Data Structures
- vector<Student>   - stores all students
- set<string>       - stores courses per student (prevents duplicates)

## STL Algorithms
- std::sort() via compareGpa() comparator

## Author
Mahmoud Moselhy
GitHub: https://github.com/mahmoudmoselhy
