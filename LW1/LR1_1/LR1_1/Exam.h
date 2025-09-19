#pragma once
#include <iostream>
#include <string>
using namespace std;

class Exam
{
private:
    string studentName;
    int date;
    int grade;

public:
    // Конструктори
    Exam();
    Exam(const string& name, int d, int g);
    Exam(const Exam& other);

    // Деструктор
    ~Exam();

    // Методи get/set
    string getName() const;
    int getDate() const;
    int getGrade() const;

    void setName(const string& n);
    void setDate(int d);
    void setGrade(int g);
    void setExam(const string& n, int d, int g);

    // Вивід
    void printExam() const;
};
