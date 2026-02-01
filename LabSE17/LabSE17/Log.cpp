#include "stdafx.h"
#include "Log.h" 
#include <iostream> 
#include <ctime> 

namespace Log 
{
	LOG getlog(wchar_t logfile[])
	{
		LOG temp; 
		char* outFile = new char[wcslen(logfile) + 1]; 
		wcstombs_s(NULL, outFile, wcslen(logfile) + 1, logfile, wcslen(logfile) + 1); 
		temp.stream = new std::ofstream; 
		temp.stream->open(outFile); 
		if (!temp.stream->is_open()) 
		{
			ERROR_THROW(112); 
		}
		wcscpy_s(temp.logfile, logfile); 
		return temp; 
	};

	void WriteLine(LOG log, char* c, ...)
	{
		char** p = &c; 

		while (*p != "") 
		{
			(*log.stream) << *p; 
			p += 1;
		}
		log.stream->flush();
	};

	void WriteLine(LOG log, wchar_t* c, ...)
	{
		wchar_t** p = &c; 
		char buffer[50]; 

		while (*p != L"") 
		{
			wcstombs(buffer, *p, sizeof(buffer)); 
			(*log.stream) << buffer;
			p += 1; 
		}
		log.stream->flush(); 
	};

	void WriteLog(LOG log)
	{
		char buffer[PARM_MAX_SIZE]; 

		time_t rawtime; 
		struct tm* timeinfo; 

		time(&rawtime);
		timeinfo = localtime(&rawtime);

		strftime(buffer, PARM_MAX_SIZE, "%d.%m.%Y %H:%M:%S", timeinfo); 
		(*log.stream) << "\n--— Протокол —— \n" << buffer << " —— \n"; 
		log.stream->flush();
	};

	void WriteParm(LOG log, Parm::PARM parm)
	{
		char inInfo[PARM_MAX_SIZE]; 
		char outInfo[PARM_MAX_SIZE]; 
		char logInfo[PARM_MAX_SIZE]; 

		wcstombs(inInfo, parm.in, sizeof(inInfo)); 
		wcstombs(outInfo, parm.out, sizeof(outInfo)); 
		wcstombs(logInfo, parm.log, sizeof(logInfo)); 

		(*log.stream) << "--— Аргументы —— \n" 
			<< " -in: " << inInfo << "\n" 
			<< " -out: " << outInfo << "\n" 
			<< " -log: " << logInfo << "\n"; 
		log.stream->flush();
	};

	void WriteIn(LOG log, In::IN in)
	{
		(*log.stream) << "--— Параметры —— \n"
			<< "Количество символов: " << in.size << "\n" 
			<< "Строк: " << in.lines << "\n" 
			<< "Пропущено: " << in.ignor << "\n"; 
		(*log.stream) << "Удалено пробелов: " << in.spaces << "\n";
		log.stream->flush();
	};

	void WriteError(LOG log, Error::ERROR error)
	{
		if (error.inext.line != -1) 
		{
			*log.stream << "Ошибка в строке:\t" << error.inext.buff << std::endl; 
			*log.stream << "Строка: " << error.inext.line << " Позиция: " << error.inext.col << std::endl; 
		}
		*log.stream << "Ошибка: " << error.id << ":" << error.message << std::endl; 
		log.stream->flush(); 
	}

	void Close(LOG log)
	{
		log.stream->close(); 
	}

	void WriteLexTable(LOG log, LT::LexTable& lextable)
	{
		int currentLine = 0; 
		bool currentLineChange = true;
		*log.stream << "\n\nТаблица Лексем:\n"; 
		for (int i = 0; i < lextable.size; i++) 
		{
			if (lextable.table[i].sn != currentLine) 
			{
				*log.stream << '\n'; 
				currentLine = lextable.table[i].sn;
				currentLineChange = true;
			}
			if (currentLine+1 < 10 && currentLineChange == true) {
				*log.stream << "0" << currentLine + 1 << ' ';
				currentLineChange = false;
			}
			else if (currentLineChange == true){
				*log.stream << currentLine + 1 << ' ';
				currentLineChange = false;
			}
			*log.stream << lextable.table[i].lexema; 
		}
		log.stream->flush();
	}
};
