#include<iostream>
using namespace std;
typedef unsigned char day;
typedef unsigned char month;
typedef unsigned short year;
struct Data
{
	day dd;
	month mm;
	year yyyy;
	bool operator<(const Data& other) const {
		if (yyyy != other.yyyy) return yyyy < other.yyyy;
		if (mm != other.mm) return mm < other.mm;
		return dd < other.dd;
	}

	// Перегрузка оператора >
	bool operator>(const Data& other) const {
		return other < *this;
	}

	// Перегрузка оператора ==
	bool operator==(const Data& other) const {
		return (yyyy == other.yyyy && mm == other.mm && dd == other.dd);
	}
};
int _tmain()
{
	setlocale(LC_ALL, "rus");

	Data date1 = { 7,1,1980 };
	Data date2 = { 7,2,1993 };
	Data date3 = { 7,1,1980 };
	
	if (date1 < date2) cout << "Истина" << endl;
	else cout << "Ложь" << endl;
	if (date1 > date2) cout << "Истина" << endl;
	else cout << "Ложь" << endl;
	if (date1 == date2) cout << "Истина" << endl;
	else cout << "Ложь" << endl;
	if (date1 == date3) cout << "Истина" << endl;
	else cout << "Ложь" << endl;
	return 0;
}