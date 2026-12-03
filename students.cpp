// Module: Student Management
#include "students.h"
#include "storage.h"
#include <iostream>
#include <iomanip>

using namespace std;

void addStudent() {
    vector<Student> students = loadStudents();
    Student s;

    cout << "Roll No: ";
    getline(cin, s.roll);
    for (const Student& x : students) {
        if (x.roll == s.roll) {
            cout << "Student already exists." << endl;
            return;
        }
    }
    cout << "Name: ";
    getline(cin, s.name);
    cout << "Course/Class: ";
    getline(cin, s.course);

    students.push_back(s);
    saveStudents(students);
    cout << "Student added successfully." << endl;
}

void viewStudents() {
    vector<Student> students = loadStudents();
    if (students.empty()) {
        cout << "No students found." << endl;
        return;
    }
    cout << left << setw(12) << "Roll" << setw(22) << "Name"
         << setw(15) << "Course" << endl;
    for (const Student& s : students) {
        cout << left << setw(12) << s.roll << setw(22) << s.name
             << setw(15) << s.course << endl;
    }
}

void deleteStudent() {
    vector<Student> students = loadStudents();
    string roll;
    cout << "Roll No to delete: ";
    getline(cin, roll);

    for (size_t i = 0; i < students.size(); i++) {
        if (students[i].roll == roll) {
            students.erase(students.begin() + i);
            saveStudents(students);
            cout << "Student deleted." << endl;
            return;
        }
    }
    cout << "Student not found." << endl;
}
