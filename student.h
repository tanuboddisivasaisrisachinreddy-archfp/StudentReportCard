#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
private:
    std::string name;
    int rollNo;
    float marks[5];
    float total;
    float average;
    char grade;

public:
    void input();
    void calculate();
    void display() const;
    void saveToFile() const;
    static void showAllRecords();
};

#endif // STUDENT_H