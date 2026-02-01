#pragma once
#include "stdafx.h"

namespace Polish
{
	// Функция преобразования выражения в обратную польскую запись
	// Параметры:
	// - position: позиция первого символа выражения в таблице лексем
	// - lextable: таблица лексем (по ссылке)
	// - idtable: таблица идентификаторов (по ссылке)
	// Возвращает: true - преобразование успешно, false - ошибка
	bool PolishNotation(
		int position,
		LT::LexTable& lextable,
		IT::IdTable& idtable
	);
}