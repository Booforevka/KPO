#include"stdafx.h"
#include"Findamount.h"
#include"Findvisokosnyear.h"
int findamount(int day, int month, int year)
{
    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    int daysamount = 0;
    for (size_t i = 0; i < month - 1; i++)
    {
        daysamount += daysInMonth[i];
        if (i == 1 && Findvisokosnyear(year))
            daysamount++;
    }
    daysamount += day;
    int difference = 78;
    if (Findvisokosnyear(year))
        difference++;
    if (daysamount <= difference)
        return difference - daysamount;
    return (Findvisokosnyear(year++) ? 366 : 365) - daysamount + difference;
}