#include "Exam.h"
#include <iostream>
#include <conio.h>
using namespace std;

//Функція для тесту
void printExamInfo(Exam ob) {
    cout << "Виклик із звичайної функції: ";
    ob.printExam();
}

int main() {
    setlocale(0, "UKR");
    //Створення об’єктів
    Exam ex1;
    Exam* ex2 = new Exam;
    Exam ex3("Іван", 20250609, 5);

    //  Використання setExam
    ex1.setExam("Андрій", 20250609, 4);
    ex2->setExam("Марина", 20250609, 3);

    // Виклик через звичайну функцію
    printExamInfo(ex3);

    //  Вказівник на метод
    void (Exam:: * funcPtr)() const = &Exam::printExam;
    cout << "Виклик через вказівник на метод (ex1): ";
    (ex1.*funcPtr)();
    cout << "Виклик через вказівник на метод (ex2): ";
    (ex2->*funcPtr)();

    delete ex2;

    _getch();
    return 0;
}
