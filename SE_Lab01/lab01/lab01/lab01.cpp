#include <iostream>
#include<string>
#define differencenevis 78;
using namespace std;
int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
const char* days[7] = { "Суббота" ,"Воскресенье", "Понедельник","Вторник","Среда","Четверг","Пятница"};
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
bool correctdate(int day, int month, int year) {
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
string findday(string date)
{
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
int findamount(int day, int month, int year,string bdate)
{
    int bday = stoi(bdate) / 1000000;
    int bmonth = stoi(bdate) / 10000 % 100;
    int daysamount = 0;
    for (int i = 0; i < month - 1; i++) {
        daysamount += daysInMonth[i];
        if (i == 1 && Findvisokosnyear(year)) daysamount++;
    }
    daysamount += day;
    int bdaysAmount = 0;
    for (int i = 0; i < bmonth - 1; i++) {
        bdaysAmount += daysInMonth[i];
        if (i == 1 && Findvisokosnyear(year)) bdaysAmount++;
    }
    bdaysAmount += bday;

    if (bmonth == 2 && bday == 29 && !Findvisokosnyear(year)) {
        int nextLeapYear = findNextvisokosnyear(year);
        int daysUntilNextYear = (Findvisokosnyear(year) ? 366 : 365) - daysamount;
        return daysUntilNextYear + ((nextLeapYear - year - 1) * 365) + ((nextLeapYear - year - 1) / 4) + 60; // Учитываем 29 февраля
    }

    int yearDays = Findvisokosnyear(year) ? 366 : 365;
    return (daysamount <= bdaysAmount) ? (bdaysAmount - daysamount) : (yearDays - daysamount + bdaysAmount);
}
int main()
{
    setlocale(LC_ALL, "rus");
    string date,bdate;
    cout << "Введите дату формата ДДММГГГГ = ";
    cin >> date;
    while (true)
    {
        if (!Rightstring(date))
        {
            cout << "Неправильный формат даты " << endl;
            continue;
        }
        if (!correctdate(stoi(date) / 1000000, stoi(date) / 10000 % 100, stoi(date) % 10000))
            cout << "Не существующая дата " << endl;
        else
            break;
        cout << "Введите правильную дату ДДММГГГГ = ";
        cin >> date;
    }
    cout << "Введите дату дня рождения формата ДДММГГГГ = ";
    cin >> bdate;
    while (true)
    {
        if (!Rightstring(bdate))
        {
            cout << "Неправильный формат даты " << endl;
            continue;
        }
        if (!correctdate(stoi(bdate) / 1000000, stoi(bdate) / 10000 % 100, stoi(bdate) % 10000))
            cout << "Не существующая дата " << endl;
        else
            break;
        cout << "Введите правильную дату ДДММГГГГ = ";
        cin >> bdate;
    }
    int year;
    year = stoi(date) % 10000;
    if (Findvisokosnyear(year))
    {
        cout << year << "  - високосный"<< endl;
    }
    else
    {
        cout << year << " - не високосный" << endl;
    }
    cout << "День недели = " << findday(date) << endl;
    cout << "Дней до Дня Рождения = " << findamount(stoi(date) / 1000000, stoi(date) / 10000 % 100, stoi(date) % 10000,bdate);
    return 0;
}
    