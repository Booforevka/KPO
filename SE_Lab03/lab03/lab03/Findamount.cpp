#include"stdafx.h"
#include"Findvisokosnyear.h"
const int amountdaysinyear = 365;
int findamount(int day, int month, int year,string bdate,bool visokosny)
{
    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
        int bday = stoi(bdate) / 1000000;
        int bmonth = stoi(bdate) / 10000 % 100;
        int daysamount = 0;
        for (int i = 0; i < month - 1; i++) {
            daysamount += daysInMonth[i];
            if (i == 1 && visokosny) daysamount++;
        }
        daysamount += day;
        int bdaysAmount = 0;
        for (int i = 0; i < bmonth - 1; i++) {
            bdaysAmount += daysInMonth[i];
            if (i == 1 && visokosny) bdaysAmount++;
        }
        bdaysAmount += bday;

        if (bmonth == 2 && bday == 29 && !Findvisokosnyear(year)) {
            int nextLeapYear = findNextvisokosnyear(year);
            int daysUntilNextYear = (Findvisokosnyear(year) ? amountdaysinyear+1 : amountdaysinyear) - daysamount;
            return daysUntilNextYear + ((nextLeapYear - year - 1) * amountdaysinyear) + ((nextLeapYear - year - 1) / 4) + 60; // Учитываем 29 февраля
        }

        int yearDays = Findvisokosnyear(year) ? amountdaysinyear+1 : amountdaysinyear;
        return (daysamount <= bdaysAmount) ? (bdaysAmount - daysamount) : (yearDays - daysamount + bdaysAmount);
}