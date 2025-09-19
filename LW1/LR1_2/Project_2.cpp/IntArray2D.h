#pragma once
#include <iostream>
using namespace std;

class IntArray2D
{
private:
    int** IntArray;   // Динамічний двовимірний масив
    int n;            // Розмірність n × n

public:
    // Конструктор
    IntArray2D(int size = 3);

    // Деструктор
    ~IntArray2D();

    // Методи
    void Input();                // введення з клавіатури
    void Print() const;          // виведення на екран
    int ColumnSum(int col) const;// сума i-го стовпця

    // Властивості
    int getZeroCount() const;    // кількість нульових елементів (тільки читання)
    void setMainDiag(int value); // встановити всі елементи головної діагоналі
};
