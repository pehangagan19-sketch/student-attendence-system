// Student Attendance Management System - entry point
#include <iostream>
#include <string>
#include "auth.h"
#include "students.h"
#include "attendance.h"
#include "reports.h"

using namespace std;

void menu() {
    string choice;
    while (true) {
        cout << "\n===== STUDENT ATTENDANCE MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. View Students" << endl;
        cout << "3. Delete Student" << endl;
        cout << "4. Mark Attendance" << endl;
        cout << "5. Attendance Report" << endl;
        cout << "6. Defaulter List (below 75%)" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        getline(cin, choice);

        if (choice == "1") addStudent();
        else if (choice == "2") viewStudents();
        else if (choice == "3") deleteStudent();
        else if (choice == "4") markAttendance();
        else if (choice == "5") attendanceReport();
        else if (choice == "6") defaulterList();
        else if (choice == "0") {
            cout << "Goodbye!" << endl;
            break;
        } else {
            cout << "Invalid choice, try again." << endl;
        }
    }
}

int main() {
    if (login()) {
        menu();
    }
    return 0;
}
