#include "student.h"
#include "utils.h"
#include <iostream>
#include <fstream>
#include <iomanip>

void Student::input() {
    std::cout << "\nEnter Roll No: ";
    std::cin >> rollNo;
    std::cin.ignore(); // Clear newline from buffer

    std::cout << "Enter Name: ";
    std::getline(std::cin, name);

    std::cout << "Enter marks for 5 subjects (0-100):\n";
    total = 0;
    for (int i = 0; i < 5; ++i) {
        float mark;
        do {
            std::cout << "Subject " << i + 1 << ": ";
            std::cin >> mark;
            if (!isValidMark(mark)) {
                std::cout << "Invalid mark. Please enter a value between 0 and 100.\n";
            }
        } while (!isValidMark(mark));
        marks[i] = mark;
        total += mark;
    }

    calculate();
}

void Student::calculate() {
    average = total / 5.0f;
    grade = calculateGrade(average);
}

void Student::display() const {
    std::cout << "\n--- Student Report ---\n";
    std::cout << "Roll No   : " << rollNo << "\n";
    std::cout << "Name      : " << name << "\n";
    std::cout << "Total     : " << total << "\n";
    std::cout << "Average   : " << std::fixed << std::setprecision(2) << average << "\n";
    std::cout << "Grade     : " << grade << "\n";
}

void Student::saveToFile() const {
    if (rollNo <= 0 || name.empty() || total == 0.0f) {
        std::cerr << "Invalid student data. Record not saved.\n";
        return;
    }

    std::ofstream out("records.txt", std::ios::app);
    if (!out) {
        std::cerr << "Error opening file for writing.\n";
        return;
    }

    std::string record = formatRecord(rollNo, name, total, average, grade);
    out << record << "\n";
    out.close();

    std::cout << "Record saved successfully.\n";
}

void Student::showAllRecords() {
    std::ifstream in("records.txt");
    if (!in) {
        std::cerr << "Error opening file for reading.\n";
        return;
    }

    std::string line;
    std::cout << "\n--- All Student Records ---\n";
    std::cout << "RollNo,Name,Total,Average,Grade\n";
    while (std::getline(in, line)) {
        std::cout << line << "\n";
    }
    in.close();
}