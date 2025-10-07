#pragma once
#include <iostream>
using namespace std;

class B2 {
protected:
    float val;
public:
    B2() {
        cout << "Конструктор без параметрів (B2)\n";
    }
    ~B2() {
        cout << "Викликано деструктор (B2)\n";
    }
    void input() {
        cout << "Введіть B2 (float): ";
        cin >> val;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    void show() {
        cout << "B2: " << val << endl;
    }
};