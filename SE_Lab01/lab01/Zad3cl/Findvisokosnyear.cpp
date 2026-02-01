#include "stdafx.h"
#include "Findvisokosnyear.h"
bool Findvisokosnyear(int year)
{
    if ((year % 4 == 0 && year % 100 != 0) || ((year % 100 == 0) && (year % 400 == 0)))
        return true;
    return false;
}   