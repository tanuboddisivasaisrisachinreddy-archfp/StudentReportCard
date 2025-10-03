#ifndef UTILS_H
#define UTILS_H

#include <string>

char calculateGrade(float average);
std::string formatRecord(int rollNo, const std::string& name, float total, float average, char grade);
bool isValidMark(float mark);

#endif // UTILS_H