#ifndef STORAGE_H
#define STORAGE_H

#include <string>
#include <vector>

struct Student {
    std::string roll;
    std::string name;
    std::string course;
};

struct Record {
    std::string date;
    std::string roll;
    char status;   // 'P' or 'A'
};

std::vector<Student> loadStudents();
void saveStudents(const std::vector<Student>& students);

std::vector<Record> loadRecords();
void saveRecords(const std::vector<Record>& records);

#endif
