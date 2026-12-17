//---------------------------------------------------
// Файл: mycomplex.h
// Заголовок класса Complex (комплексное число).
// Содержит объявления конструкторов, методов,
// арифметических операторов и операторов ввода/вывода.
//---------------------------------------------------
#ifndef _MY_COMPLEX_H_
#define _MY_COMPLEX_H_

#include <iostream>

using namespace std;

//---------------------------------------------------
// Класс Complex — комплексное число вида Re + Im*i.
//---------------------------------------------------
class Complex
{
    double Re; // Действительная часть
	double Im; // Мнимая часть

public:
    // Конструкторы и деструктор
    Complex( double aRe = 0, double aIm = 0 );
    Complex( const Complex& );
    ~Complex();

    // Установка значений и преобразование
    void Set( double aRe, double aIm = 0 );
    operator double();
    double abs();

    // Потоковый ввод/вывод
    friend istream& operator>>( istream&, Complex& );
    friend ostream& operator<<( ostream&, Complex& );

    // Арифметические операторы с комплексным числом
    Complex operator+( const Complex& );
    Complex operator-( const Complex& );
    Complex operator*( const Complex& );
    Complex operator/( const double& );

    // Арифметические операторы с double
    Complex operator+( const double& );
    Complex operator-( const double& );
    Complex operator*( const double& );

    // Дружественные операторы с double слева
    friend Complex operator+( const double&, const Complex& );
    friend Complex operator-( const double&, const Complex& );
    friend Complex operator*( const double&, const Complex& );

    // Составные операторы присваивания
    Complex& operator+=( const Complex& );
    Complex& operator-=( const Complex& );
    Complex& operator*=( const Complex& );

    Complex& operator+=( const double& );
    Complex& operator-=( const double& );
    Complex& operator*=( const double& );
    Complex& operator/=( const double& );

    // Операторы присваивания
    Complex& operator=( const Complex& );
    Complex& operator=( const double& );
};

#endif
