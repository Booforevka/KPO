#include "stdafx.h"
#include"Includeheader.h"
int main()
{
    setlocale(LC_ALL, "rus");
    string date,bdate;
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
    bool visokosny = Findvisokosnyear(year);
    if (visokosny)
    {
        cout << year << "  - високосный" << endl;
    }
    else
    {
        cout << year << " - не високосный" << endl;
    }
    cout << "День недели = " << findday(date) << endl;
    cout << "Дней до Дня Рождения = " << findamount(stoi(date) / 1000000, stoi(date) / 10000 % 100, stoi(date) % 10000,bdate,visokosny);
    return 0;
}