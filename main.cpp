#include <iostream>
#include "student.h"

int main() {
    Student s;
    int choice;

    do {
        std::cout << "\n1. Enter New Record\n2. Show All Records\n3. Exit\nChoice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                s.input();
                s.saveToFile();
                break;
            case 2:
                Student::showAllRecords();
                break;
            case 3:
                std::cout << "Exiting...\n";
                break;
            default:
                std::cout << "Invalid choice!\n";
        }
    } while (choice != 3);

    return 0;
}