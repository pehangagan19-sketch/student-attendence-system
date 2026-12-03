// Module: Reports
#include "reports.h"
#include "storage.h"
#include <iostream>
#include <iomanip>
#include <set>

using namespace std;

static int countDays(const vector<Record>& records) {
    set<string> days;
    for (const Record& r : records) {
        days.insert(r.date);
    }
    return (int)days.size();
}

static int countPresent(const vector<Record>& records, const string& roll) {
    int count = 0;
    for (const Record& r : records) {
        if (r.roll == roll && r.status == 'P') {
            count++;
        }
    }
    return count;
}

void attendanceReport() {
    vector<Student> students = loadStudents();
    vector<Record> records = loadRecords();
    int totalDays = countDays(records);
    if (totalDays == 0) {
        cout << "No attendance records yet." << endl;
        return;
    }

    cout << left << setw(12) << "Roll" << setw(22) << "Name"
         << setw(10) << "Present" << setw(8) << "Percent" << endl;
    for (const Student& s : students) {
        int present = countPresent(records, s.roll);
        double percent = present * 100.0 / totalDays;
        cout << left << setw(12) << s.roll << setw(22) << s.name
             << setw(10) << present << fixed << setprecision(1)
             << percent << endl;
    }
}

void defaulterList() {
    const double LIMIT = 75.0;
    vector<Student> students = loadStudents();
    vector<Record> records = loadRecords();
    int totalDays = countDays(records);
    if (totalDays == 0) {
        cout << "No attendance records yet." << endl;
        return;
    }

    cout << "Students below " << LIMIT << "% attendance:" << endl;
    for (const Student& s : students) {
        double percent = countPresent(records, s.roll) * 100.0 / totalDays;
        if (percent < LIMIT) {
            cout << s.roll << " - " << s.name << " ("
                 << fixed << setprecision(1) << percent << "%)" << endl;
        }
    }
}
