#pragma once
#include "B3.h"
#include <string>

class D2 : private B3 {
protected:
    string text;
public:
    D2() {
        cout << "Конструктор без параметрів (D2)\n";
    }
    ~D2() {
        cout << "Викликано деструктор (D2)\n";
    }
    void input() {
        B3::input();
        cout << "Введіть D2 (string): ";
        getline(cin, text);
    }
    void show() {
        cout << "D2: " << text << endl;
        B3::show();
    }
};