#include "stdafx.h"
#include"Findday.h"
#include"Findvisokosnyear.h"
#include "logic.h"
#include"Findamount.h"
int main()
{
    setlocale(LC_ALL, "rus");
    string date;
    while (true)
    {
        cout << "Введите дату формата ДДММГГГГ = ";
        cin >> date;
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
    int year;
    year = stoi(date) % 10000;
    if (Findvisokosnyear(year))
    {
        cout << year << "  - високосный" << endl;
    }
    else
    {
        cout << year << " - не високосный" << endl;
    }
    cout << "День недели = " << findday(date) << endl;
    cout << "Дней до Дня Рождения = " << findamount(stoi(date) / 1000000, stoi(date) / 10000 % 100, stoi(date) % 10000);
    return 0;
}