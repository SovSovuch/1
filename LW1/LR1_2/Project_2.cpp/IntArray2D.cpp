#include "IntArray2D.h"

// Конструктор
IntArray2D::IntArray2D(int size) {
    n = size;
    IntArray = new int* [n];
    for (int i = 0; i < n; i++) {
        IntArray[i] = new int[n];
        for (int j = 0; j < n; j++) {
            IntArray[i][j] = 0; // за замовчуванням
        }
    }
    cout << "Створено масив " << n << "x" << n << endl;
}

// Деструктор
IntArray2D::~IntArray2D() {
    for (int i = 0; i < n; i++) {
        delete[] IntArray[i];
    }
    delete[] IntArray;
    cout << "Звільнено пам'ять масиву " << n << "x" << n << endl;
}

// Введення з клавіатури
void IntArray2D::Input() {
    cout << "Введіть елементи масиву " << n << "x" << n << ":\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> IntArray[i][j];
        }
    }
}

// Виведення
void IntArray2D::Print() const {
    cout << "Масив:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << IntArray[i][j] << "\t";
        }
        cout << endl;
    }
}

// Сума елементів i-го стовпця
int IntArray2D::ColumnSum(int col) const {
    if (col < 0 || col >= n) {
        cout << "Помилка: індекс стовпця виходить за межі!\n";
        return 0;
    }
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += IntArray[i][col];
    }
    return sum;
}

// Кількість нульових елементів
int IntArray2D::getZeroCount() const {
    int count = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (IntArray[i][j] == 0) count++;
        }
    }
    return count;
}

// Встановити головну діагональ
void IntArray2D::setMainDiag(int value) {
    for (int i = 0; i < n; i++) {
        IntArray[i][i] = value;
    }
    cout << "Головна діагональ встановлена у значення " << value << endl;
}
