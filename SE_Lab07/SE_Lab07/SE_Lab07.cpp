#include<iostream>
#include"Call.h"
using namespace std;
using namespace Call;



int main()
{
	setlocale(LC_ALL, "rus");
	int a = 5, b = 2, c = 3,d = 4;
	int sum1 = cdecL(a,b,c);
	int umn1 = cstd(a, b, c);
	int sum2 = cfst(a,b,3,d);
	cout << "Первая функция = " << sum1 << '\n' << "Вторая функция = " << umn1 << '\n' << "Третья функция = " << sum2 << '\n';
}