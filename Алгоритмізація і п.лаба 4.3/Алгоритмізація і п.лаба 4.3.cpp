// Lab_04_3.cpp
// < Верхоляк Дмитро Юрійович >
// Лабораторна робота № 4.3
// Табуляція функції, заданої формулою: функція з параметрами.
// Варіант 2

#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
    double x_start, x_end, dx, a, b, c;

    // Введення параметрів табулювання та функції
    std::cout << "x_start = "; std::cin >> x_start;

    do {
        std::cout << "x_end = "; std::cin >> x_end;
    } while (x_end < x_start);

    do {
        std::cout << "dx = "; std::cin >> dx;
    } while (dx <= 0);

    std::cout << "a = "; std::cin >> a;
    std::cout << "b = "; std::cin >> b;
    std::cout << "c = "; std::cin >> c;

    // Шапка таблиці
    std::cout << "----------------------------------" << std::endl;
    std::cout << "|"
        << std::setw(10) << "x"
        << std::setw(3) << "|"
        << std::setw(15) << "F"
        << std::setw(4) << "|" << std::endl;
    std::cout << "----------------------------------" << std::endl;

    // Цикл табулювання
    for (double x = x_start; x <= x_end; x += dx) {
        double F = 0.0;
        bool error_flag = false;

        // 1. УМОВА 1: (x + 5 < 0) AND (c == 0)
        if (x + 5.0 < 0.0 && c == 0.0) {

            // Захист від ділення на нуль: a*x == 0
            if (a * x == 0.0) {
                error_flag = true;
            }
            else {
                F = (1.0 / (a * x)) - b;
            }
        }

        // 2. УМОВА 2: (x + 5 > 0) AND (c != 0)
        else if (x + 5.0 > 0.0 && c != 0.0) {

            // Захист від ділення на нуль: x == 0
            if (x == 0.0) {
                error_flag = true;
            }
            else {
                F = (x - a) / x;
            }
        }

        // 3. УМОВА 3: В інших випадках (ELSE)
        else {

            // Захист від ділення на нуль: c - 4 == 0
            if (c - 4.0 == 0.0) {
                error_flag = true;
            }
            else {
                F = (10.0 * x) / (c - 4.0);
            }
        }

        // Виведення результатів
        std::cout << std::fixed << std::setprecision(4) << "|"
            << std::setw(10) << x
            << std::setw(3) << "|";

        if (error_flag) {
            std::cout << std::setw(15) << "ПОМИЛКА" << std::setw(4) << "|" << std::endl;
        }
        else {
            // Вивід F з більшою точністю для наочності
            std::cout << std::setw(15) << std::setprecision(6) << F
                << std::setw(4) << "|" << std::endl;
        }
    }

    std::cout << "----------------------------------" << std::endl;
    return 0;
}