#pragma once
#include <iostream>
using namespace std;

class B3 {
protected:
    double val;
public:
    B3() {
        cout << "Конструктор без параметрів (B3)\n";
    }
    ~B3() {
        cout << "Викликано деструктор (B3)\n";
    }
    void input() {
        cout << "Введіть B3 (double): ";
        cin >> val;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    void show() {
        cout << "B3: " << val << endl;
    }
};