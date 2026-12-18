#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

using namespace std;

// Функция 1: Спрашиваем и проверяем любимый праздник
string getHoliday() {
    string holiday;
    cout << "Введите любимый праздник: ";
    getline(cin, holiday);

    // Простая проверка
    while (holiday == "") {
        cout << "Ошибка! Вы ничего не ввели. Попробуйте снова: ";
        getline(cin, holiday); // считывание строки
    }
    return holiday;
}

// Функция 2: Спрашиваем и проверяем цвет фона
int getBgColor() {
    int color;
    cout << "\nВыберите цвет фона (0-Чёрный, 1-Синий, 2-Зелёный, 3-Голубой, 4-Красный, 5-Фиолетовый, 6-Жёлтый, 7-Белый): ";
    cin >> color;

    // Простая проверка: пока число меньше 0 или больше 7 — просим ввести заново
    while (color < 0 || color > 7) {
        cout << "Ошибка! Введите цифру от 0 до 7: ";
        cin >> color;
    }
    return color;
}
// Простая функция покраски консоли (как в примере из вашего задания)
void setColor(int color) {
    if (color == 1) system("color 1F");      // Синий фон
    else if (color == 2) system("color 2F"); // Зелёный фон
    else if (color == 3) system("color 3F"); // Голубой фон
    else if (color == 4) system("color 4F"); // Красный фон
    else if (color == 5) system("color 5F"); // Фиолетовый фон
    else if (color == 6) system("color 60"); // Жёлтый фон
    else if (color == 7) system("color 70"); // Белый фон
    else system("color 0F");                 // Чёрный фон (0)
}

int main() {
    SetConsoleCP(1251); // поддержка 
    SetConsoleOutputCP(1251);

    string holiday;
    int color;

    ifstream fin("settings.txt"); // Открываем файл для чтения

    if (fin.is_open()) {
        // Если файл уже есть — читаем данные
        fin >> color;
        fin.ignore(); // Пропускаем перенос строки после цифры
        getline(fin, holiday);
        fin.close();

        setColor(color); // Красим консоль
        cout << "Сохранённый праздник: " << holiday << endl;
        cout << "Сохранённый код цвета: " << color << endl;

        char choice; // запрос на изменения
        cout << "\nХотите изменить настройки? (y/n): ";
        cin >> choice;

        if (choice == 'y' || choice == 'Y') {
            cin.ignore(); // Очищаем Enter перед вводом текста
            holiday = getHoliday(); // вызов первой функции
            color = getBgColor(); // вызов второй функции
            setColor(color);

            ofstream fout("settings.txt"); // открываем файл
            fout << color << endl << holiday;
            fout.close();
            cout << "Настройки обновлены!" << endl;
        }
    }
    else {
        // Если файла нет (первый запуск) — вводим и сохраняем
        holiday = getHoliday();
        color = getBgColor();
        setColor(color);

        ofstream fout("settings.txt"); // сохраняем данные
        fout << color << endl << holiday;
        fout.close();
        cout << "Настройки сохранены!" << endl;
    }

    return 0;
}
