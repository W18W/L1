#include <iostream>
#include <clocale>

/// <summary>
/// Вычисляет пройденное расстояние на основе скорости и времени движения.
/// </summary>
/// <param name="speed">Скорость движения тела (км/ч, должна быть неотрицательной).</param>
/// <param name="time">Время движения тела (ч, должно быть неотрицательным).</param>
/// <returns>Пройденное расстояние в километрах. Если параметры некорректны, возвращает -1.0.</returns>
/// <remarks>Расчет производится по классической формуле: S = v * t</remarks>
double calculateDistance(double speed, double time)
{
    if (speed < 0 || time < 0) // +1 к n2 (Логический переход)
    {
        return -1.0; // +1 к n1 (Исполняемая строка №1)
    }

    return speed * time; // +1 к n1 (Исполняемая строка №2)
}

int main()
{
    // Настройка локализации для корректного вывода на русском языке
    std::setlocale(LC_ALL, "Russian");

    double speed = 80.5; // Тестовое значение скорости в км/ч
    double time = 2.5;   // Тестовое значение времени в часах

    // Вызов функции расчета расстояния
    double distance = calculateDistance(speed, time);

    // Проверка результата и вывод на экран
    if (distance == -1.0)
    {
        std::cout << "Ошибка: Скорость и время не могут быть отрицательными!" << std::endl;
    }
    else
    {
        std::cout << "Скорость движения: " << speed << " км/ч" << std::endl;
        std::cout << "Время в пути: " << time << " ч" << std::endl;
        std::cout << "Пройденное расстояние: " << distance << " км" << std::endl;
    }

    return 0;
}
