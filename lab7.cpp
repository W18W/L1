#include <iostream>
#include <stdexcept>
#include <cmath>

// Константа числа Пи для точных вычислений
const double PI = 3.14159265358979323846;

struct VolumeCalculator {
    // 1. Объем куба: V = a^3
    static double cubeVolume(double side) {
        if (side <= 0) {
            throw std::invalid_argument("Длина ребра куба должна быть положительной");
        }
        return std::pow(side, 3);
    }

    // 2. Объем сферы: V = (4/3) * pi * r^3
    static double sphereVolume(double radius) {
        if (radius <= 0) {
            throw std::invalid_argument("Радиус сферы должен быть положительным");
        }
        return (4.0 / 3.0) * PI * std::pow(radius, 3);
    }

    // 3. Объем цилиндра: V = pi * r^2 * h
    static double cylinderVolume(double radius, double height) {
        if (radius <= 0 || height <= 0) {
            throw std::invalid_argument("Радиус и высота цилиндра должны быть положительными");
        }
        return PI * std::pow(radius, 2) * height;
    }

    // 4. Объем конуса: V = (1/3) * pi * r^2 * h
    static double coneVolume(double radius, double height) {
        if (radius <= 0 || height <= 0) {
            throw std::invalid_argument("Радиус и высота конуса должны быть положительными");
        }
        return (1.0 / 3.0) * PI * std::pow(radius, 2) * height;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    try {
        std::cout << "Объем куба (сторона 3): " << VolumeCalculator::cubeVolume(3.0) << std::endl;
        std::cout << "Объем сферы (радиус 2): " << VolumeCalculator::sphereVolume(2.0) << std::endl;
        std::cout << "Объем цилиндра (r=2, h=5): " << VolumeCalculator::cylinderVolume(2.0, 5.0) << std::endl;
        std::cout << "Объем конуса (r=2, h=5): " << VolumeCalculator::coneVolume(2.0, 5.0) << std::endl;
    }
    catch (const std::invalid_argument& e) {
        std::cout << "Ошибка: " << e.what() << std::endl;
    }

    return 0;
}
