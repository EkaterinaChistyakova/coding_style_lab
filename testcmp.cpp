//---------------------------------------------------
// Файл: main.cpp
// Тестирование класса Complex (комплексное число).
// Демонстрирует создание объектов, арифметические
// операции, ввод/вывод комплексных чисел.
//---------------------------------------------------

/**
 * @file testcmp.cpp
 * @brief Тестирование класса Complex.
 * @details Демонстрирует создание объектов, арифметические
 *          операции, ввод/вывод комплексных чисел.
 */

#include <iostream>
#include "mycomplex.h"

using namespace std;

/**
 * @brief Точка входа программы.
 * @return 0 при успешном завершении
 * @details Тестирует класс Complex: создание объектов,
 *          сложение, вычитание, умножение, деление,
 *          ввод с клавиатуры и вывод в поток.
 */
int main()
{
    // Тестирование класса комплексных чисел
    Complex ComplexA, ComplexB( -4 ), ComplexC( 23.0, 45.9 );
    cout << ComplexA << "," << ComplexB << "," << ComplexC << endl;

    // Сложение и вывод результата
    ComplexA = ComplexB + ComplexC;
    cout << "ComplexA = ComplexB + ComplexC, ComplexA = " << ComplexA << endl;

    // Вычитание и вывод результата
    Complex ComplexM = ComplexB - ComplexC;
    cout << "ComplexM = ComplexB - ComplexC, ComplexM = " << ComplexM << endl;

    // Умножение и деление
    cout << "ComplexM * ComplexA = " << ComplexM * ComplexA << endl;
    cout << "ComplexM / 4.45 = " << ComplexM / 4.45 << endl;

    // Ввод комплексного числа ComplexD с клавиатуры
    Complex ComplexD;
    cout << "Enter complex number ComplexD = ";
    cin >> ComplexD;

    // Сложение ComplexA += ComplexC + ComplexD и вывод результата
    ComplexA += ComplexC + ComplexD;
    cout << "ComplexD = " << ComplexD << "\nComplexA = " << ComplexA << endl;

    return 0;
}
// test 
// test 
// test 
// test 
// test 
