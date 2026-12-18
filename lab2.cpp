#include <iostream>
#include <cstdlib>
#include <clocale>
using namespace std;

int sumRecursive(int N) {
    if (N <= 0) return 0; // базовый случай
    return N + sumRecursive(N - 1);
}

int main() {
    setlocale(LC_ALL, "Russian");

    // Задание 1: Цикл и рекурсия
    for (int i = 1; i <= 10; i++) {
        cout << "Число:" << i << endl;
    }
    int result = sumRecursive(5);
    cout << "Сумма от 1 до 5 (рек):" << result << endl;

    // Задание 2: Деление на ноль
    int a = 10;
    int b = 0;
    cout << "Попытка деления" << a << "на" << b << "..." << endl;
    int c = a / b;
    cout << "Результат:" << c << endl;

    // Задание 3: Интенсивные вычисления
    cout << "Начало интенсивных вычислений..." << endl;
    void heavyComputation();
    long long sum = 0;
    for (int i = 0; i < 10000000; i++) { // итерации
        sum += i * 2;
    }
    cout << "Сумма:" << sum << endl;
    cout << "Вычисления завершены!" << endl;

    system("pause");
    return 0;
}
