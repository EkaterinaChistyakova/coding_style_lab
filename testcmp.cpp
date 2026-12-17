#include <iostream>
#include "mycomplex.h"

using namespace std;

//---------------------------------------------------
// Функция main — тестирование класса Complex.
// Демонстрирует создание объектов, арифметические
// операции, ввод/вывод комплексных чисел.
//---------------------------------------------------
int main()
{
    //тестирование класса комплексных чисел
    ComplexA, ComplexB( -4 ), ComplexC( 23.0, 45.9 );
    cout << ComplexA << "," << ComplexB << "," << ComplexC << endl;

    // Сложение и вывод результата
    ComplexA = ComplexB + ComplexC;
    cout << "ComplexA = ComplexB + ComplexC, ComplexA = " << ComplexA << endl;

    // Вычитание и вывод результата
    ComplexM = ComplexB - ComplexC;
    cout << "ComplexM = ComplexB - ComplexC, ComplexM = " << ComplexM << endl;

    // Умножение и деление
    cout << "ComplexM * ComplexA = " << ComplexM * ComplexA << endl;
    cout << "ComplexM / 4.45 = " << ComplexM / 4.45 << endl;

    // Ввод комплексного числа ComplexD с клавиатуры
    ComplexD;
  	cout << "Enter complex number ComplexD = ";
  	cin >> ComplexD;

  	// Сложение ComplexA += ComplexC + ComplexD и вывод результата
  	ComplexA += ComplexC + ComplexD;
  	cout << "ComplexD = " << ComplexD << "\nComplexA = " << ComplexA << endl;

  	return 0;
}
