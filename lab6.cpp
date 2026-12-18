#include <iostream>
#include <vector>

using namespace std;

class NumberFilter {
private:
    vector<int> data;

public:
    // 1. Установить массив
    void setArray(int arr[], int size) {
        data.clear();
        for (int i = 0; i < size; i++) {
            data.push_back(arr[i]);
        }
    }

    // 2. Отфильтровать четные числа
    vector<int> filterEven() {
        vector<int> result;
        for (int num : data) {
            if (num % 2 == 0) {
                result.push_back(num);
            }
        }
        return result;
    }

    // 3. Отфильтровать нечетные числа
    vector<int> filterOdd() {
        vector<int> result;
        for (int num : data) {
            if (num % 2 != 0) {
                result.push_back(num);
            }
        }
        return result;
    }

    // 4. Отфильтровать числа в диапазоне
    vector<int> filterRange(int min, int max) {
        vector<int> result;
        for (int num : data) {
            if (num >= min && num <= max) {
                result.push_back(num);
            }
        }
        return result;
    }
};

// Вспомогательная функция для вывода вектора в консоль
void printVector(const string& label, const vector<int>& vec) {
    cout << label << ": ";
    for (int num : vec) {
        cout << num << " ";
    }
    cout << endl;
}

int main() {
    setlocale(0, "");

    int arr[] = { -5, 0, 3, 8, 12, 17, 24, 31, 42, 55 };
    int size = sizeof(arr) / sizeof(arr[0]);

    NumberFilter nf;
    nf.setArray(arr, size);

    cout << "Исходный массив: -5 0 3 8 12 17 24 31 42 55" << endl;
    cout << "------------------------------------------" << endl;

    printVector("Четные числа", nf.filterEven());
    printVector("Нечетные числа", nf.filterOdd());
    printVector("Диапазон [10..35]", nf.filterRange(10, 35));

    cout << "\nНажмите Enter для выхода...";
    cin.get();

    return 0;
}
