#include <iostream>
#include "mycomplex.h"

using namespace std;

int main()
{
    //тестирование класса комплексных чисел
    ComplexA, ComplexB( -4 ), ComplexC( 23.0, 45.9 );
    cout << ComplexA << "," << ComplexB << "," << ComplexC << endl;

    ComplexA = ComplexB + ComplexC;
    cout << "ComplexA = ComplexB + ComplexC, ComplexA = " << ComplexA << endl;

    ComplexM = ComplexB - ComplexC;
    cout << "ComplexM = ComplexB - ComplexC, ComplexM = " << ComplexM << endl;

    cout << "ComplexM * ComplexA = " << ComplexM * ComplexA << endl;
    cout << "ComplexM / 4.45 = " << ComplexM / 4.45 << endl;

    ComplexD;
  	cout << "Enter complex number ComplexD = ";
  	cin >> ComplexD;

  	ComplexA += ComplexC + ComplexD;
  	cout << "ComplexD = " << ComplexD << "\nComplexA = " << ComplexA << endl;

  	return 0;
}
