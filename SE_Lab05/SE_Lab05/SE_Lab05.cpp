#include "stdafx.h"
#include "Dictionary.h"
#include <iostream>

// Проверка, что выбран только один тестовый макрос
#if defined(TEST_CREATE_01) + defined(TEST_CREATE_02) + defined(TEST_ADDENTRY_03) + \
    defined(TEST_ADDENTRY_04) + defined(TEST_GETENTRY_05) + defined(TEST_GETENTRY_06) + \
    defined(TEST_UPDENTRY_07) + defined(TEST_UPDENTRY_08) + defined(TEST_DICTIONARY) > 1
#error "Должен быть определен только один тестовый макрос"
#endif

using namespace Dictionary;
using namespace std;

int main()
{
	setlocale(LC_ALL, "rus");
	try
	{
#ifdef TEST_CREATE_01
		Instance dict = Create("Какое то очень длинное имя словаря :)", 10);
#endif // TEST_CREATE_01


#ifdef TEST_CREATE_02
		Instance dict = Create("2 тест ", -1);
#endif // TEST_CREATE_02
#ifdef TEST_ADDENTRY_03
		Instance dict = Create("Маленкий словарь", 1);
		Entry e1 = { 1,"Сидоров" };
		Entry e2 = { 2,"Петров" };
		AddEntry(dict, e1);
		AddEntry(dict, e2);
#endif // TEST_ADDENTRY_03	

#ifdef TEST_ADDENTRY_04
		Instance dict = Create("Маленький словарь", 2);
		Entry e1{ 1,"Главный элемент" }, e2{ 1,"Дубликат первого" };
		AddEntry(dict, e1);
		AddEntry(dict, e2);
#endif // TEST_ADDENTRY_04

#ifdef TEST_GETENTRY_05
		Instance dict = Create("Словарь", 5);
		Entry e = GetEntry(dict, 1);
#endif // TEST_GETENTRY_05

#ifdef TEST_GETENTRY_06
		Instance dict = Create("Словарь", 5);
		Entry e1 = { 1,"pipa" };
		AddEntry(dict, e1);
		DelEntry(dict, 5);
#endif // TEST_GETENTRY_06

#ifdef TEST_UPDENTRY_07
		Instance dict = Create("Словарь для обновления", 5);
		Entry e1 = { 1, "Элемент 1" };
		Entry e2 = { 2, "Новый элемент 2" };
		AddEntry(dict, e1);
		UpdEntry(dict, 2, e2);
#endif // TEST_UPDENTRY_07

#ifdef TEST_UPDENTRY_08
		Instance dict = Create("Словарь для обновления с дубликатом", 5);
		Entry e1 = { 1, "Элемент 1" };
		Entry e2 = { 2, "Элемент 2" };
		Entry e3 = { 2, "Новый элемент 2" };

		AddEntry(dict, e1);
		AddEntry(dict, e2);
		UpdEntry(dict, 1, e3);
#endif // TEST_UPDENTRY_08
#ifdef TEST_DICTIONARY
		Instance students = Create("Студенты", 10);

		Entry s1 = { 101, "Студент 1" };
		Entry s2 = { 102, "Студент 2" };
		Entry s3 = { 103, "Студент 3" };
		Entry s4 = { 104, "Студент 4" };
		Entry s5 = { 105, "Студент 5" };
		Entry s6 = { 106, "Студент 6" };
		Entry s7 = { 107, "Студент 7" };

		AddEntry(students, s1);
		AddEntry(students, s2);
		AddEntry(students, s3);
		AddEntry(students, s4);
		AddEntry(students, s5);
		AddEntry(students, s6);
		AddEntry(students, s7);

		Instance teachers = Create("Преподаватели", 10);

		Entry t1 = { 201, "Преподователь 1" };
		Entry t2 = { 202, "Преподователь 2" };
		Entry t3 = { 203, "Преподователь 3" };
		Entry t4 = { 204, "Преподователь 4" };
		Entry t5 = { 205, "Преподователь 5" };
		Entry t6 = { 206, "Преподователь 6" };
		Entry t7 = { 207, "Преподователь 7" };

		AddEntry(teachers, t1);
		AddEntry(teachers, t2);
		AddEntry(teachers, t3);
		AddEntry(teachers, t4);
		AddEntry(teachers, t5);
		AddEntry(teachers, t6);
		AddEntry(teachers, t7);
		cout << "Словари:\n";
		Print(students);
		Print(teachers);

		Entry student = GetEntry(students, 103);
		cout << "\nНайден студент: " << student.name << endl;

		Entry newStudent = { 108, "Студент 8" };
		UpdEntry(students, 103, newStudent);

		DelEntry(teachers, 202);

		cout << "\nСловари после изменений:" << endl;
		Print(students);
		Print(teachers);

		// Очистка словарей
		Delete(students);
		Delete(teachers);
#endif // TEST_DICTIONARY
	}
	catch (const char* e)
	{
		cout << "Поймано исключение " << e << endl;
	}
	return 0;
}

