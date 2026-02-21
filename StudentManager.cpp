#include "StudentManager.h"
#include <iostream>
#include <fstream>
#include <algorithm>
#include <sstream>

using namespace std;

//=======================
// Add Student
//=======================
void StudentManager::addStudent() {
    int id, age;
    string name;
    float marks;

    cout << "Enter ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Age: ";
    cin >> age;

    cout << "Enter Marks: ";
    cin >> marks;

    students.push_back(Student(id, name, age, marks));

    cout << "Student added successfully!\n";
}

// =======================
// Display All Students
// =======================
void StudentManager::displayAll() {
    if (students.empty()) {
        cout << "No students available.\n";
        return;
    }

    for (const auto& student : students) {
        student.display();
    }
}

// =======================
// Search Student by ID
// =======================
void StudentManager::searchStudent() {
    int id;
    cout << "Enter Student ID to search: ";
    cin >> id;

    auto it = find_if(students.begin(), students.end(),
        [id](const Student& s) {
            return s.getId() == id;
        });

    if (it != students.end()) {
        it->display();
    } else {
        cout << "Student not found.\n";
    }
}

// =======================
// Delete Student
// =======================
void StudentManager::deleteStudent() {
    int id;
    cout << "Enter Student ID to delete: ";
    cin >> id;

    auto it = remove_if(students.begin(), students.end(),
        [id](const Student& s) {
            return s.getId() == id;
        });

    if (it != students.end()) {
        students.erase(it, students.end());
        cout << "Student deleted successfully.\n";
    } else {
        cout << "Student not found.\n";
    }
}

// =======================
// Sort By Marks
// =======================
void StudentManager::sortByMarks() {
    sort(students.begin(), students.end(),
        [](const Student& a, const Student& b) {
            return a.getMarks() > b.getMarks();
        });

    cout << "Students sorted by marks (Descending).\n";
}

// =======================
// Sort By Name
// =======================
void StudentManager::sortByName() {
    sort(students.begin(), students.end(),
        [](const Student& a, const Student& b) {
            return a.getName() < b.getName();
        });

    cout << "Students sorted by name (Ascending).\n";
}

// =======================
// Save To File
// =======================
void StudentManager::saveToFile() {
    ofstream file("students.txt");

    for (const auto& student : students) {
        file << student.toFileString() << endl;
    }

    file.close();
    cout << "Data saved to file successfully.\n";
}

// =======================
// Load From File
// =======================
void StudentManager::loadFromFile() {
    ifstream file("students.txt");

    if (!file) return;

    students.clear();

    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        string idStr, name, ageStr, marksStr;

        getline(ss, idStr, ',');
        getline(ss, name, ',');
        getline(ss, ageStr, ',');
        getline(ss, marksStr, ',');

        int id = stoi(idStr);
        int age = stoi(ageStr);
        float marks = stof(marksStr);

        students.push_back(Student(id, name, age, marks));
    }

    file.close();
}