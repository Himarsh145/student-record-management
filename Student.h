#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    int age;
    float marks;

public:
    Student(int i, string n, int a, float m);

    int getId() const;
    string getName() const;
    int getAge() const;
    float getMarks() const;

    void display() const;
    string toFileString() const;
};

#endif