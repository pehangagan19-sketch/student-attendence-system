// Module: Attendance Marking
#include "attendance.h"
#include "storage.h"
#include <iostream>
#include <ctime>
#include <cctype>

using namespace std;

static string todayDate() {
    time_t now = time(nullptr);
    char buf[11];

    strftime(buf, sizeof(buf), "%Y-%m-%d", localtime(&now));

    return string(buf);
}

void markAttendance() {
    vector<Student> students = loadStudents();

    if (students.empty()) {
        cout << "No students found. Add students first." << endl;
        return;
    }

    string date = todayDate();

    vector<Record> all = loadRecords();
    vector<Record> kept;

    for (const Record& r : all) {
        if (r.date != date) {
            kept.push_back(r);
        }
    }

    cout << "Marking attendance for " << date
         << " (P = Present, A = Absent)" << endl;

    for (const Student& s : students) {

        char status = ' ';

        while (status != 'P' && status != 'A') {
            string input;

            cout << s.roll << " - " << s.name << " (P/A): ";
            getline(cin, input);

            if (!input.empty()) {
                status = toupper(input[0]);
            }

            if (status != 'P' && status != 'A') {
                cout << "Invalid input. Enter only P or A." << endl;
            }
        }

        kept.push_back({date, s.roll, status});
    }

    saveRecords(kept);

    cout << "Attendance saved." << endl;
}
