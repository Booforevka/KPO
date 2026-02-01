#include "stdafx.h"
string Findmonthname(string date)
{
	int month = stoi(date) / 10000 % 100;
	const char* months[12] = { "Январь", "Февраль","Март","Апрель","Май","Июнь","Июль", "Август","Сентябрь", "Октябрь", "Ноябрь", "Декабрь" };
	return months[month-1];
}