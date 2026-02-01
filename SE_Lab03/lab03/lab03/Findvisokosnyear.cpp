#include "stdafx.h"
bool Findvisokosnyear(int year)
{
    if ((year % 4 == 0 && year % 100 != 0) || ((year % 100 == 0) && (year % 400 == 0)))
        return true;
    return false;
}   
int findNextvisokosnyear(int year) {
    while (!Findvisokosnyear(year)) {
        year++;
    }
    return year;
}