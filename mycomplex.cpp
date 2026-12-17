//---------------------------------------------------
// Файл: mycomplex.cpp
// Реализация класса Complex (комплексное число).
// Содержит конструкторы, арифметические операторы,
// операторы присваивания и потокового ввода/вывода.
//---------------------------------------------------

#include <iostream>
#include <cmath>
#include "mycomplex.h"

using namespace std;

//---------------------------------------------------
// Конструктор с параметрами.
// aRe — действительная часть, aIm — мнимая часть.
//---------------------------------------------------
Complex::Complex( double aRe, double aIm )
{
    Re = aRe;
    Im = aIm;
}

//---------------------------------------------------
// Конструктор копирования.
//---------------------------------------------------
Complex::Complex( const Complex& aRval )
{
    Re = aRval.Re;
    Im = aRval.Im;
}

//---------------------------------------------------
// Деструктор. Обнуляет части комплексного числа.
//---------------------------------------------------
Complex::~Complex()
{
    Re = 0.0;
    Im = 0.0;
}

//---------------------------------------------------
// Установка значений действительной и мнимой частей.
//---------------------------------------------------
void Complex::Set( double aRe, double aIm )
{
    Re = aRe;
    Im = aIm;
}

//---------------------------------------------------
// Преобразование к double: возвращает модуль числа.
//---------------------------------------------------
Complex::operator double()
{
    return abs();
}

//---------------------------------------------------
// Модуль комплексного числа.
//---------------------------------------------------
double Complex::abs()
{
    return sqrt( Re * Re + Im * Im );
}

//---------------------------------------------------
// Сложение двух комплексных чисел.
//---------------------------------------------------
Complex Complex::operator+( const Complex& aRval )
{
    Complex result;
    result.Re = Re + aRval.Re;
    result.Im = Im + aRval.Im;
    return result;
}// operator+

//---------------------------------------------------
// Вычитание комплексных чисел.
//---------------------------------------------------
  Complex Complex::operator- ( const Complex& aRval )
{
    Complex Result;
    result.Re = Re - aRval.Re;
    result.Im = Im - aRval.Im;
    return result;
}// operator-

//---------------------------------------------------
// Сложение комплексного числа с double.
//---------------------------------------------------
Complex Complex::operator+( const double& aRval )
{
    Complex result;
    result.Re = Re + aval;
    result.Im = Im;
    return result;
}// operator+

//---------------------------------------------------
// Вычитание double из комплексного числа.
//---------------------------------------------------
Complex Complex::operator-( const  double& aRval )
{
    Complex result( *this );
    result.Re = Re - aRval;
    return result;
}// operator-

//---------------------------------------------------
// Умножение двух комплексных чисел.
//---------------------------------------------------
Complex Complex::operator*( const Complex& aRval )
{
    Complex result;
    result.Re = Re * aRval.Re - Im * aRval.Im;
    result.Im = Re * aRval.Im + Im * aRval.Re;
    return result;
}// operator*

//---------------------------------------------------
// Умножение комплексного числа на double.
//---------------------------------------------------
Complex Complex::operator*( const double& aRval )
{
    Complex result;
    result.Re = Re * aRval;
    result.Im = Im * aRval;
    return result;
}// operator*

//---------------------------------------------------
// Деление комплексного числа на double.
//---------------------------------------------------
Complex Complex::operator/( const double& aRval )
{
    Complex result;
    result.Re = Re / aRval;
    result.Im = Im / aRval;
    return result;
}// operator/

//---------------------------------------------------
// Оператор += для комплексного числа.
//---------------------------------------------------
Complex& Complex::operator+=( const Complex&  aRval )
{
    Re += aRval.Re;
    Im += aRval.Im;
    return *this;
}// operator+=

//---------------------------------------------------
// Оператор -= для комплексного числа.
//---------------------------------------------------
Complex& Complex::operator-=( const Complex& aRval )
{
    Re -= aRval.Re;
    Im -= aRval.Im;
    return *this;
}// operator-=

//---------------------------------------------------
// Оператор *= для комплексного числа.
// Использует временную переменную tmpRe для
// сохранения старого значения Re.
//---------------------------------------------------
Complex& Complex::operator*=( const Complex& aRval )
{
    double tmpRe = Re;
    Re = Re * aRval.Re - Im * aRval.Im;
    Im = Im * aRval.Re + tmpRe * aRval.Im;
    return *this;
}// operator*=

//---------------------------------------------------
// Оператор += для double.
//---------------------------------------------------
Complex& Complex::operator+=( const double& aRval )
{
    Re += aRval;
    return *this;
}// operator+=

//---------------------------------------------------
// Оператор -= для double.
//---------------------------------------------------
Complex& Complex::operator-=( const double& aRval )
{
    Re -= aRval;
    return *this;
}// operator-=

//---------------------------------------------------
// Оператор *= для double.
//---------------------------------------------------
Complex& Complex::operator*= ( const double& aRval)
{
    Re *= aRval;
    Im *= aRval;
    return *this;
}// operator*=

//---------------------------------------------------
// Оператор /= для double.
//---------------------------------------------------
Complex& Complex::operator/=( const double& aRval )
{
    Re /= aRval;
    Im /= aRval;
    return *this;
}// operator/=

//---------------------------------------------------
// Оператор присваивания комплексного числа.
//---------------------------------------------------
Complex& Complex::operator=( const Complex& aRval )
{
    Re = aRval.Re;
    Im = aRval.Im;
    return *this;
}// operator=

//---------------------------------------------------
// Оператор присваивания double.
// Мнимая часть обнуляется.
//---------------------------------------------------
Complex& Complex::operator=( const double& aRval )
{
    Re = aRval;
    Im = 0.0;
    return *this;
}// operator=

//---------------------------------------------------
// Потоковый ввод комплексного числа.
// Формат: Re Im tmp (tmp — разделитель, например 'i').
//---------------------------------------------------
istream& operator>>( istream& stream, Complex& a )
{
    char tmp[256];
    stream >> a.Re >> a.Im >> tmp;
    return stream;
}// operator>>

//---------------------------------------------------
// Потоковый вывод комплексного числа в виде Re+Imi.
//---------------------------------------------------
ostream& operator<<( ostream& stream, Complex& a )

{
    stream << a.Re;
    if( !( a.Im < 0) )
        stream << '+';
    stream << a.Im << 'i';
    return stream;
}// operator<<

//---------------------------------------------------
// Сложение double и комплексного числа (double слева).
//---------------------------------------------------
Complex operator+( const double& aLval, const Complex& aRval )
{
    Complex result;
    result.Re = aLval + aRval.Re;
    result.Im = aRval.Im;
    return result;
}// operator+

//---------------------------------------------------
// Вычитание комплексного числа из double (double слева).
//---------------------------------------------------
Complex operator-( const double& aLval, const Complex& aRval )
{
    Complex result;
    result.Re = aLval - aRval.Re;
    result.Im = -aRval.Im;
    return result;
}// operator-

//---------------------------------------------------
// Умножение double на комплексное число (double слева).
//---------------------------------------------------
Complex operator*( const double& aLval, const Complex& a )
{
    Complex r;
    r.Re = aLval * a.Re;
    r.Im = aLval * a.Im;
    return r;
}// operator*
