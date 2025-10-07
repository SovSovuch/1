#pragma once
#include "D1.h"
#include "D2.h"

class D3 : private D1, public D2 {
public:
    D3() {
        cout << "Конструктор без параметрів (D3)\n";
    }
    ~D3() {
        cout << "Викликано деструктор (D3)\n";
    }
    void input() {
        cout << "Введення даних з клавіатури\n";
        D1::input();
        D2::input();
    }
    void show() {
        cout << "\nВивід даних:\n";
        D1::show();
        D2::show();
    }
};