//---------------------------------------------------
// Файл: mycomplex.cpp
// Реализация класса Complex (комплексное число).
// Содержит конструкторы, арифметические операторы,
// операторы присваивания и потокового ввода/вывода.
//---------------------------------------------------

/**
 * @file mycomplex.cpp
 * @brief Реализация класса Complex — работа с комплексными числами.
 * @details Содержит конструкторы, арифметические операторы,
 *          операторы присваивания и потокового ввода/вывода.
 */

#include <iostream>
#include <cmath>
#include "mycomplex.h"

using namespace std;

/**
 * @brief Конструктор с параметрами.
 * @param aRe Действительная часть
 * @param aIm Мнимая часть
 */
Complex::Complex( double aRe, double aIm )
{
    Re = aRe;
    Im = aIm;
}

/**
 * @brief Конструктор копирования.
 * @param aRval Копируемое комплексное число
 */
Complex::Complex( const Complex& aRval )
{
    Re = aRval.Re;
    Im = aRval.Im;
}

/**
 * @brief Деструктор.
 * @details Обнуляет действительную и мнимую части числа.
 */
Complex::~Complex()
{
    Re = 0.0;
    Im = 0.0;
}

/**
 * @brief Установить новые значения действительной и мнимой частей.
 * @param aRe Новое значение действительной части
 * @param aIm Новое значение мнимой части
 */
void Complex::Set( double aRe, double aIm )
{
    Re = aRe;
    Im = aIm;
}

/**
 * @brief Преобразование комплексного числа к типу double.
 * @return Модуль комплексного числа
 */
Complex::operator double()
{
    return abs();
}

/**
 * @brief Вычислить модуль комплексного числа.
 * @return Модуль числа: sqrt(Re^2 + Im^2)
 */
double Complex::abs()
{
    return sqrt( Re * Re + Im * Im );
}

/**
 * @brief Сложение двух комплексных чисел.
 * @param aRval Второе слагаемое
 * @return Сумма текущего числа и aRval
 */
Complex Complex::operator+( const Complex& aRval )
{
    Complex result;
    result.Re = Re + aRval.Re;
    result.Im = Im + aRval.Im;
    return result;
}// operator+

/**
 * @brief Вычитание комплексных чисел.
 * @param aRval Вычитаемое
 * @return Разность текущего числа и aRval
 */
Complex Complex::operator- ( const Complex& aRval )
{
    Complex result;
    result.Re = Re - aRval.Re;
    result.Im = Im - aRval.Im;
    return result;
}// operator-

/**
 * @brief Сложение комплексного числа с вещественным.
 * @param aRval Вещественное слагаемое
 * @return Сумма
 */
Complex Complex::operator+( const double& aRval )
{
    Complex result;
    result.Re = Re + aRval;
    result.Im = Im;
    return result;
}// operator+

/**
 * @brief Вычитание вещественного числа из комплексного.
 * @param aRval Вещественное вычитаемое
 * @return Разность
 */
Complex Complex::operator-( const  double& aRval )
{
    Complex result( *this );
    result.Re = Re - aRval;
    return result;
}// operator-

/**
 * @brief Умножение двух комплексных чисел.
 * @param aRval Второй множитель
 * @return Произведение
 */
Complex Complex::operator*( const Complex& aRval )
{
    Complex result;
    result.Re = Re * aRval.Re - Im * aRval.Im;
    result.Im = Re * aRval.Im + Im * aRval.Re;
    return result;
}// operator*

/**
 * @brief Умножение комплексного числа на вещественное.
 * @param aRval Вещественный множитель
 * @return Произведение
 */
Complex Complex::operator*( const double& aRval )
{
    Complex result;
    result.Re = Re * aRval;
    result.Im = Im * aRval;
    return result;
}// operator*

/**
 * @brief Деление комплексного числа на вещественное.
 * @param aRval Вещественный делитель
 * @return Частное
 */
Complex Complex::operator/( const double& aRval )
{
    Complex result;
    result.Re = Re / aRval;
    result.Im = Im / aRval;
    return result;
}// operator/

/**
 * @brief Прибавление комплексного числа к текущему.
 * @param aRval Прибавляемое число
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator+=( const Complex&  aRval )
{
    Re += aRval.Re;
    Im += aRval.Im;
    return *this;
}// operator+=

/**
 * @brief Вычитание комплексного числа из текущего.
 * @param aRval Вычитаемое число
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator-=( const Complex& aRval )
{
    Re -= aRval.Re;
    Im -= aRval.Im;
    return *this;
}// operator-=

/**
 * @brief Умножение текущего числа на комплексное.
 * @param aRval Множитель
 * @return Ссылка на текущий объект
 * @details Использует временную переменную tmpRe для сохранения
 *          старого значения Re.
 */
Complex& Complex::operator*=( const Complex& aRval )
{
    double tmpRe = Re;
    Re = Re * aRval.Re - Im * aRval.Im;
    Im = Im * aRval.Re + tmpRe * aRval.Im;
    return *this;
}// operator*=

/**
 * @brief Прибавление вещественного числа к текущему.
 * @param aRval Прибавляемое число
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator+=( const double& aRval )
{
    Re += aRval;
    return *this;
}// operator+=

/**
 * @brief Вычитание вещественного числа из текущего.
 * @param aRval Вычитаемое число
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator-=( const double& aRval )
{
    Re -= aRval;
    return *this;
}// operator-=

/**
 * @brief Умножение текущего числа на вещественное.
 * @param aRval Множитель
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator*= ( const double& aRval)
{
    Re *= aRval;
    Im *= aRval;
    return *this;
}// operator*=

/**
 * @brief Деление текущего числа на вещественное.
 * @param aRval Делитель
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator/=( const double& aRval )
{
    Re /= aRval;
    Im /= aRval;
    return *this;
}// operator/=

/**
 * @brief Присваивание комплексного числа.
 * @param aRval Присваиваемое число
 * @return Ссылка на текущий объект
 */
Complex& Complex::operator=( const Complex& aRval )
{
    Re = aRval.Re;
    Im = aRval.Im;
    return *this;
}// operator=

/**
 * @brief Присваивание вещественного числа.
 * @param aRval Присваиваемое вещественное число
 * @return Ссылка на текущий объект
 * @details Мнимая часть обнуляется.
 */
Complex& Complex::operator=( const double& aRval )
{
    Re = aRval;
    Im = 0.0;
    return *this;
}// operator=

/**
 * @brief Потоковый ввод комплексного числа.
 * @param stream Входной поток
 * @param a Комплексное число, в которое производится ввод
 * @return Ссылка на входной поток
 * @details Формат: Re Im tmp (tmp — разделитель, например 'i').
 */
istream& operator>>( istream& stream, Complex& a )
{
    char tmp[256];
    stream >> a.Re >> a.Im >> tmp;
    return stream;
}// operator>>

/**
 * @brief Потоковый вывод комплексного числа.
 * @param stream Выходной поток
 * @param a Выводимое комплексное число
 * @return Ссылка на выходной поток
 * @details Вывод в формате Re+Imi.
 */
ostream& operator<<( ostream& stream, Complex& a )
{
    stream << a.Re;
    if( !( a.Im < 0) )
        stream << '+';
    stream << a.Im << 'i';
    return stream;
}// operator<<

/**
 * @brief Сложение вещественного числа и комплексного (double слева).
 * @param aLval Вещественное слагаемое
 * @param aRval Комплексное слагаемое
 * @return Сумма
 */
Complex operator+( const double& aLval, const Complex& aRval )
{
    Complex result;
    result.Re = aLval + aRval.Re;
    result.Im = aRval.Im;
    return result;
}// operator+

/**
 * @brief Вычитание комплексного из вещественного (double слева).
 * @param aLval Вещественное уменьшаемое
 * @param aRval Комплексное вычитаемое
 * @return Разность
 */
Complex operator-( const double& aLval, const Complex& aRval )
{
    Complex result;
    result.Re = aLval - aRval.Re;
    result.Im = -aRval.Im;
    return result;
}// operator-

/**
 * @brief Умножение вещественного числа на комплексное (double слева).
 * @param aLval Вещественный множитель
 * @param a Комплексный множитель
 * @return Произведение
 */
Complex operator*( const double& aLval, const Complex& a )
{
    Complex r;
    r.Re = aLval * a.Re;
    r.Im = aLval * a.Im;
    return r;
}// operator*
// test 
// test 
// test 
// test 
// test 
// test 
