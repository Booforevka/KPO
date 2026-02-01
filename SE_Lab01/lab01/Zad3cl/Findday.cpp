#include "stdafx.h"
#include "Findday.h"

string findday(string date)
{
    const char* days[7] = { "Суббота" ,"Воскресенье", "Понедельник","Вторник","Среда","Четверг","Пятница" };
    int day;int month;int year;
    year = stoi(date) % 10000;
    day = stoi(date) / 1000000;
    month = stoi(date) / 10000 % 100;
    if (month < 3) {
        month += 12;
        year--;
    }
    int K = year % 100;
    int J = year / 100;

    int h = (day + (13 * (month + 1)) / 5 + K + (K / 4) + (J / 4) + (5 * J)) % 7;
    return days[h];
}