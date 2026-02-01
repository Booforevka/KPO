#include"stdafx.h"
#include"logic.h"
#include"Findvisokosnyear.h"
bool Rightstring(string date) {
    if (date.length() != 8)
        return false;
    for (char c : date)
    {
        if (!isdigit(c))
            return false;
    }
    return true;
}
bool correctdate(int day, int month, int year) {
    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (year < 1)
        return false;
    if (month < 1 || month > 12)
        return false;
    if (month == 2 && Findvisokosnyear(year)) {
        daysInMonth[1] = 29;
    }
    if (day < 1 || day > daysInMonth[month - 1]) return false;
    return true;
}