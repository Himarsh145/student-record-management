#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include "Student.h"
#include <vector>

class StudentManager {
private:
    vector<Student> students;

public:
    void addStudent();
    void displayAll();
    void searchStudent();
    void deleteStudent();
    void sortByMarks();
    void sortByName();
    void saveToFile();
    void loadFromFile();
};

#endif