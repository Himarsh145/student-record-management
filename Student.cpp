#include "Student.h"
#include <iostream>

using namespace std;

Student::Student(int i, string n, int a, float m) {
    id = i;
    name = n;
    age = a;
    marks = m;
}

int Student::getId() const { return id; }
string Student::getName() const { return name; }
int Student::getAge() const { return age; }
float Student::getMarks() const { return marks; }

void Student::display() const {
    cout << "ID: " << id
         << " | Name: " << name
         << " | Age: " << age
         << " | Marks: " << marks << endl;
}

string Student::toFileString() const {
    return to_string(id) + "," + name + "," +
           to_string(age) + "," + to_string(marks);
}