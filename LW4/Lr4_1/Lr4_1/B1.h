#pragma once
#include <iostream>
using namespace std;

class B1 {
protected:
    int val;
public:
    B1() {
        cout << "Конструктор без параметрів (B1)\n";
    }
    ~B1() {
        cout << "Викликано деструктор (B1)\n";
    }
    void input() {
        cout << "Введіть B1 (int): ";
        cin >> val;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    void show() {
        cout << "B1: " << val << endl;
    }
};