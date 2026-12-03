// Module: Data Storage (reads/writes text files)
#include "storage.h"
#include <fstream>
#include <sstream>

using namespace std;

const string STUDENT_FILE = "students.txt";
const string RECORD_FILE = "attendance.txt";

vector<Student> loadStudents() {
    vector<Student> list;
    ifstream file(STUDENT_FILE);
    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        Student s;
        getline(ss, s.roll, '|');
        getline(ss, s.name, '|');
        getline(ss, s.course, '|');
        if (!s.roll.empty()) {
            list.push_back(s);
        }
    }
    return list;
}

void saveStudents(const vector<Student>& students) {
    ofstream file(STUDENT_FILE);
    for (const Student& s : students) {
        file << s.roll << "|" << s.name << "|" << s.course << "\n";
    }
}

vector<Record> loadRecords() {
    vector<Record> list;
    ifstream file(RECORD_FILE);
    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        Record r;
        string status;
        getline(ss, r.date, '|');
        getline(ss, r.roll, '|');
        getline(ss, status, '|');
        r.status = status.empty() ? 'A' : status[0];
        if (!r.date.empty()) {
            list.push_back(r);
        }
    }
    return list;
}

void saveRecords(const vector<Record>& records) {
    ofstream file(RECORD_FILE);
    for (const Record& r : records) {
        file << r.date << "|" << r.roll << "|" << r.status << "\n";
    }
}
