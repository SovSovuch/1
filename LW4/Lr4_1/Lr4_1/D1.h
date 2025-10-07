#pragma once
#include "B1.h"
#include "B2.h"
#include <iostream>
#include <string>
#include <limits>
using namespace std;    
class D1 : public B1, private B2 {
protected:
    string symbol;
public:
    D1() {
        cout << "Конструктор без параметрів (D1)\n";
    }
    ~D1() {
        cout << "Викликано деструктор (D1)\n";
    }
    void input() {
        B1::input();
        B2::input();
        cout << "Введіть D1 (char або слово): ";
        getline(cin, symbol);
    }
    void show() {
        cout << "D1: " << symbol << endl;
        B1::show();
        B2::show();
    }
};