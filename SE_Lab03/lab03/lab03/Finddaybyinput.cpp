#include"stdafx.h"
#include"Daysinmont.h"
void findDateByDayNumber(int dayNumber, int year) {
    int month = 1;
    while (dayNumber > daysInMonth(month, year)) {
        dayNumber -= daysInMonth(month, year);
        month++;
    }
    const char* months[12] = { "Январь", "Февраль","Март","Апрель","Май","Июнь","Июль", "Август","Сентябрь", "Октябрь", "Ноябрь", "Декабрь" };
    cout << "Дата: " << dayNumber << " " << months[month - 1] << " " << year << endl;
}