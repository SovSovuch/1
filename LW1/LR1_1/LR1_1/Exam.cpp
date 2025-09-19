#include "Exam.h"

Exam::Exam() : studentName(""), date(0), grade(0) {
    cout << "Викликано конструктор без параметрів " << this << endl;
}

Exam::Exam(const string& name, int d, int g)
    : studentName(name), date(d), grade(g) {
    cout << "Викликано конструктор з параметрами " << this << endl;
}

Exam::Exam(const Exam& other)
    : studentName(other.studentName), date(other.date), grade(other.grade) {
    cout << "Викликано конструктор копіювання " << this << endl;
}

Exam::~Exam() {
    cout << "Викликано деструктор " << this << endl;
}

string Exam::getName() const { return studentName; }
int Exam::getDate() const { return date; }
int Exam::getGrade() const { return grade; }

void Exam::setName(const string& n) { studentName = n; }
void Exam::setDate(int d) { date = d; }
void Exam::setGrade(int g) { grade = g; }

void Exam::setExam(const string& n, int d, int g) {
    studentName = n;
    date = d;
    grade = g;
    cout << "Іспит встановлено: ";
    printExam();
}

void Exam::printExam() const {
    cout << "Студент: " << studentName
        << "\tДата: " << date
        << "\tОцінка: " << grade << endl;
}
