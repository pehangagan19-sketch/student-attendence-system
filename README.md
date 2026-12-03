# Student Attendance Management System

A simple console-based C++ application to manage students and
track their daily attendance.

## Features
- Login for admin / teacher
- Add, view and delete students
- Mark daily attendance (Present / Absent)
- Attendance percentage report
- Defaulter list (students below 75%)

## Modules
| Module              | Files                     |
|---------------------|---------------------------|
| Authentication      | auth.h, auth.cpp          |
| Student Management  | students.h, students.cpp  |
| Attendance Marking  | attendance.h, attendance.cpp |
| Reports             | reports.h, reports.cpp    |
| Data Storage        | storage.h, storage.cpp    |
| Main Menu           | main.cpp                  |

## Requirements
- A C++ compiler (g++ / MinGW) supporting C++11 or above

## How to Compile and Run
1. Clone the repository
   `git clone https://github.com/pehangagan19-sketch/student-attendence-system.git`
2. Go into the folder
   `cd student-attendance-system`
3. Compile
   `g++ main.cpp auth.cpp students.cpp attendance.cpp reports.cpp storage.cpp -o attendance_app`
4. Run
   `./attendance_app` (Windows: `attendance_app.exe`)

## Default Login
| Username | Password   |
|----------|------------|
| admin    | admin123   |
| teacher  | teacher123 |

## Git Workflow Used
- main : stable code
- feature/authentication
- feature/student-management
- feature/attendance-marking
- feature/reports
- feature/main-menu

Each feature was developed on its own branch and merged into main
through a Pull Request.

## Author
Gagandeep Singh - Roll No: LCO25380 - CCET
