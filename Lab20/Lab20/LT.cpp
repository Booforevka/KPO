#include "stdafx.h"
#include<fstream>

namespace LT
{
	LT::LexTable::LexTable()
	{
		maxsize = LT_MAXSIZE;
		size = 0;
		table = new Entry[LT_MAXSIZE];
	}
	LexTable Create(int size)
	{
		if (size > LT_MAXSIZE)
		{
			throw ERROR_THROW(113);
		}
		LexTable* lexTable = new LexTable;
		lexTable->maxsize = size;
		lexTable->size = 0;
		lexTable->table = new Entry[size];
		return *lexTable;
	}

	void Add(LexTable& lextable, Entry entry)
	{
		if (lextable.size + 1 > lextable.maxsize)
		{
			throw ERROR_THROW(114);
		}
		lextable.table[lextable.size] = entry;
		lextable.size += 1;
	}

	void LexTable::PrintLexTable(const wchar_t* in)
	{
		ofstream* streamToLexem = new ofstream;
		streamToLexem->open(in);
		if (streamToLexem->is_open())
		{ 
			(*streamToLexem) << "--------- Таблица лексем ---------\n";

			int num_string = -1;  // Инициализируем значением, которого точно нет

			for (int i = 0; i < size; i++)
			{
				// Если это новый номер строки
				if (num_string != table[i].sn)
				{
					num_string = table[i].sn;
					(*streamToLexem) << '\n' << num_string << ".\t";
				}

				// Выводим первый символ лексемы
				(*streamToLexem) << table[i].lexema[0];

				// Если это маркер функции '@', добавляем количество параметров
				if (table[i].lexema[0] == '@' && table[i].idxTI != LT_TI_NULLIDX)
				{
					(*streamToLexem) << table[i].idxTI;
				}
			}
		}
		else
			throw ERROR_THROW(128);
		streamToLexem->close();
		delete streamToLexem;
	}
	Entry GetEntry(LexTable& lextable, int n)
	{
		return lextable.table[n];
	}

	void DElETE(LexTable& lextable)
	{
		delete[]lextable.table;
	}

};