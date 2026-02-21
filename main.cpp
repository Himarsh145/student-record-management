#include <iostream>
#include "StudentManager.h"

using namespace std;

int main() {
    StudentManager manager;
    manager.loadFromFile();

    int choice;

    do {
        cout << "\n===== Student Record Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Sort by Marks\n";
        cout << "6. Sort by Name\n";
        cout << "7. Save to File\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                manager.addStudent();
                break;
            case 2:
                manager.displayAll();
                break;
            case 3:
                manager.searchStudent();
                break;
            case 4:
                manager.deleteStudent();
                break;
            case 5:
                manager.sortByMarks();
                break;
            case 6:
                manager.sortByName();
                break;
            case 7:
                manager.saveToFile();
                break;
            case 0:
                manager.saveToFile();
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}