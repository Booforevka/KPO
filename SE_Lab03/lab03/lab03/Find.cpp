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
    while (true)
    {
        cout << "Введите дату до др формата ДДММГГГГ = ";
        cin >> bdate;
        if (!Rightstring(bdate))
        {
            cout << "Неправильный формат даты " << endl;
            continue;
        }
        if (!correctdate(stoi(bdate) / 1000000, stoi(bdate) / 10000 % 100, stoi(bdate) % 10000))
            cout << "Не существующая дата " << endl;
        else
            break;
        cout << "Введите правильную до др дату ДДММГГГГ = ";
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
    cout << "День недели = " << findday(date) << ' ' << "Месяц = " <<Findmonthname(date) << endl;
    cout << "Дней до Дня Рождения = " << findamount(stoi(date) / 1000000, stoi(date) / 10000 % 100, stoi(date) % 10000,bdate,visokosny)<<endl;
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
    int daynumber;
    bool leep = Findvisokosnyear(stoi(date) % 10000);
    while (true)
    {
        cout << "Введите порядковый номер = ";
        cin >> daynumber;
        if (daynumber < 1 || daynumber > (leep == true ? 366 : 365))
        {
            cout << "Некоректный ввод\n";
        }
        else
            break;
    }
    findDateByDayNumber(daynumber, stoi(date) % 10000);
    return 0;
}