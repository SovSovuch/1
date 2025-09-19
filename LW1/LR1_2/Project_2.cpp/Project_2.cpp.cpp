#include "IntArray2D.h"
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "ukr");

    int size;
    cout << "¬вед≥ть розм≥рн≥сть масиву n: ";
    cin >> size;

    IntArray2D arr(size);

    // ¬веденн€ ≥ виведенн€
    arr.Input();
    arr.Print();

    // —ума стовпц€
    int col;
    cout << "¬вед≥ть номер стовпц€ (0.." << size - 1 << "): ";
    cin >> col;
    cout << "—ума елемент≥в стовпц€ " << col << " = " << arr.ColumnSum(col) << endl;

    //  ≥льк≥сть нул≥в
    cout << " ≥льк≥сть нульових елемент≥в у масив≥ = " << arr.getZeroCount() << endl;

    // ¬становленн€ д≥агонал≥
    int value;
    cout << "¬вед≥ть число дл€ головноњ д≥агонал≥: ";
    cin >> value;
    arr.setMainDiag(value);

    // ¬ив≥д п≥сл€ зм≥ни д≥агонал≥
    arr.Print();

    system("pause");
    return 0;
}
