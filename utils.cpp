#include "utils.h"

char calculateGrade(float average) {
    if (average >= 90) return 'A';
    else if (average >= 75) return 'B';
    else if (average >= 60) return 'C';
    else if (average >= 40) return 'D';
    else return 'F';
}

std::string formatRecord(int rollNo, const std::string& name, float total, float average, char grade) {
    return std::to_string(rollNo) + "," + name + "," +
           std::to_string(total) + "," + std::to_string(average) + "," + grade;
}

bool isValidMark(float mark) {
    return mark >= 0 && mark <= 100;
}