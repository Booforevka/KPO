#include<iostream>
using namespace std;
typedef int schet;
typedef double point;
struct Number
{
	enum Numbertype { integer, real, complex }type;
	union {
		schet Bezpoint;
		point Point;
		struct
		{
			point Real;
			point complex;
		}Complex;
	};
	Number(schet value) : type(integer), Bezpoint(value) {}
	Number(point value) :type(real), Point(value) {}
	Number(point value, point value2) :type(complex) {
		Complex.Real = value;
		Complex.complex = value2;
	}
	void print() {
		switch (type)
		{
		case integer:
		{
			cout << Bezpoint << ' ';
			break;
		}
		case real: {
			cout << Point << ' ';
			break;
		}
		case complex:
		{
			cout << '(' << Complex.Real << " + " << Complex.complex << "i" << ") ";
			break;
		}
		default:
			cout << "Неверный тип данных\n";
			break;
		}
	}
};
Number operator+(Number& a,Number&b)
{
	if (a.type == Number::integer && b.type == Number::integer)
	{
		return Number(a.Bezpoint + b.Bezpoint);
	}
	else if (a.type == Number::real && b.type == Number::real)
	{
		return Number(a.Point + b.Point);
	}
	else if (a.type == Number::complex && b.type == Number::complex)
	{
		return Number(a.Complex.Real + b.Complex.Real, a.Complex.complex + b.Complex.complex);
	}
	else if (a.type == Number::integer && b.type == Number::real)
	{
		return Number(a.Bezpoint + b.Point);
	}
	else if (a.type == Number::integer && b.type == Number::complex)
	{
		return Number(a.Bezpoint + b.Complex.Real,b.Complex.complex);
	}
	else if (a.type == Number::real && b.type == Number::integer)
	{
		return Number(b.Bezpoint + a.Point);
	}
	else if (a.type == Number::real && b.type == Number::complex)
	{
		return Number(a.Point + b.Complex.Real,b.Complex.complex);
	}
	else if (a.type == Number::complex && b.type == Number::integer)
	{
		return Number(a.Complex.Real + b.Bezpoint,a.Complex.complex);
	}
	else if (a.type == Number::complex && b.type == Number::real)
	{
		return Number(a.Complex.Real+ b.Point,a.Complex.complex);
	}
	else
	{
		throw "Неправильный формат числа\n";
	}
}
Number operator*(Number& a, Number& b)
{
	if (a.type == Number::integer && b.type == Number::integer)
	{
		return Number(a.Bezpoint * b.Bezpoint);
	}
	else if (a.type == Number::real && b.type == Number::real)
	{
		return Number(a.Point * b.Point);
	}
	else if (a.type == Number::complex && b.type == Number::complex)
	{
		return Number((a.Complex.Real * b.Complex.Real) - (a.Complex.complex * a.Complex.complex), (a.Complex.Real * b.Complex.complex) + (a.Complex.complex * b.Complex.Real));
	}
	else if (a.type == Number::integer && b.type == Number::real)
	{
		return Number(a.Bezpoint * b.Point);
	}
	else if (a.type == Number::integer && b.type == Number::complex)
	{
		return Number(a.Bezpoint * b.Complex.Real, a.Bezpoint*b.Complex.complex);
	}
	else if (a.type == Number::real && b.type == Number::integer)
	{
		return Number(b.Bezpoint * a.Point);
	}
	else if (a.type == Number::real && b.type == Number::complex)
	{
		return Number(a.Point * b.Complex.Real, a.Point*b.Complex.complex);
	}
	else if (a.type == Number::complex && b.type == Number::integer)
	{
		return Number(a.Complex.Real * b.Bezpoint,b.Bezpoint * a.Complex.complex);
	}
	else if (a.type == Number::complex && b.type == Number::real)
	{
		return Number(a.Complex.Real * b.Point,b.Point * a.Complex.complex);
	}
	else
	{
		throw "Неправильный формат числа\n";
	}
}
void printitog(Number a, Number b, const char ch)
{
	if (ch == '+')
	{
		Number sum = a + b;
		a.print();cout << "+ ";b.print();cout << "= ";sum.print();cout << endl;
	}
	else if (ch == '*')
	{
		Number umn = a * b;
		a.print();cout << "* ";b.print();cout << "= ";umn.print();cout << endl;
	}
	else
	{
		cout << "Ошибка\n";
	}
	return;
}
int main()
{
	Number num1(52);
	Number num2(2.52);
	Number num3(2.6, 1.2);
	printitog(num1, num2, '+');
	printitog(num3, num3, '+');
	printitog(num3, num3, '*');
	printitog(num3, num2, '*');
	printitog(num2, num1, '*');
	printitog(4, 5.6, '*');
	return 0;
}