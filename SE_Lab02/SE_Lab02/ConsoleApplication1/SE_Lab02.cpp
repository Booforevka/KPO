#include<iostream>
using namespace std;//  X= 9+n, Y= 10+n, Z= 11+n, S= 1.0+n
int(*funcptr)();
int func()
{
	return 1;
}

int main()
{
	setlocale(LC_ALL, "rus");
	bool firsttrue, secondfalse;
	firsttrue = true;//0x01
	secondfalse = false; //0x00
	char familatinvtoroy{ 'o' }; // 0x6f ASCII
	char familrusvtoroy{ 'о' };// 0xEE WINDOWS 1251
	wchar_t wcharlatin = L'N';//0x004e UTF 16
	wchar_t wcharusski = L'Н';//041d UTF 16
	short X1, X2;
	X1 = 29;//0x001D
	X2 = -29;//0xffe3
	short maxshort, minshort;
	maxshort = 0x7FFF; //32767
	minshort = 0x8000; // -32767
	unsigned short maxunshort = 0xffff; // 65536
	unsigned short minunshort = 0x0000; // 0
	int Y1, Y2; 
	Y1 = 30;//0x0000001E
	Y2 = -Y1;//0xFFFFFFE2
	int maxint, minint;
	maxint = 0x7fffffff;//2147483647
	minint = 0x80000000;//-2147483647
	unsigned int maxunint, minunint;
	maxunint = 0xffffffff;//4294967295
	minunint = 0x00000000;//0
	long Z1, Z2;
	Z1 = 31;//0x0000001f
	Z2 = -Z1;//0xffffffe1
	long maxlong, minlong;
	maxlong = 0x7fffffff;//2147483647
	minlong = 0x80000000;//-2147483647
	unsigned maxunlong, minunlong;
	maxunlong = 0xFFFFFFFF;//4294967295
	minunlong = 0x00000000;//0
	float S1, S2;
	S1 = 21.0;//0x41A80000    01000001101010000000000000000000
	S2 = -S1;//0xC1A80000     11000001101010000000000000000000
	float inf1, inf2, ind;
	float zero = 0.0;
	float zero2 = 0.0;
	inf1 = 1.0 / zero;//0x7f800000
	inf2 = -1.0 / zero;//0xff800000
	ind = zero2 / zero;//0xffc00000
	int* pY1 = &Y1;
	char* pch = &familatinvtoroy;//0x00dafd4f
	wchar_t* pwcharlatin = &wcharlatin;
	short* pmaxshort = &maxshort;
	float* pS1 = &S1;
	double* pdouble = nullptr;
	pch = pch + 3;

	funcptr = func;
	int ret = funcptr();
	return 0;
 }