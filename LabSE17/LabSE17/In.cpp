#include "stdafx.h"
using namespace std;

namespace In
{

    // Функция для удаления лишних пробелов из строки
    void removeExtraSpaces(std::string& input, int& spaces)
    {
        bool insideQuotes = false;
        std::string result;

        for (size_t i = 0; i < input.length(); ++i)
        {
            if (input[i] == '\'')
            {
                insideQuotes = !insideQuotes;
                result += input[i];
                continue;
            }

            if (insideQuotes)
            {
                result += input[i]; 
                continue;
            }

            if (input[i] == ' ')
            {
                if (result.empty() || result.back() != ' ')
                {
                    result += ' ';  
                }
                else
                {
                    spaces++; 
                }
            }
            else
            {
                result += input[i];
            }
        }

        input = result;
    }

    // Функция для удаления пробелов вокруг операторов в строке
    void removeSpacesAroundOperators(std::string& input, int& spaces)
    {
        const std::string operators = ";,}{()="; 

        for (size_t i = 0; i < input.length(); ++i)
        {
            if (operators.find(input[i]) != std::string::npos)
            {
                if (i > 0 && std::isspace(input[i - 1]))
                {
                    input.erase(i - 1, 1);
                    spaces++;
                    i--; 
                }

                while (i + 1 < input.length() && std::isspace(input[i + 1]))
                {
                    input.erase(i + 1, 1);
                    spaces++;
                }
            }
        }
    }

    IN getin(wchar_t infile[]) // Функция для чтения данных из файла и их обработки.
    {
        ifstream fin; 
        char* outFile = new char[wcslen(infile) + 1];
        wcstombs_s(NULL, outFile, wcslen(infile) + 1, infile, wcslen(infile) + 1); 
        fin.open(infile); 
        if (fin.bad())
        {
            throw ERROR_THROW(116); 
        }
        if (!fin.is_open()) 
        {
            throw ERROR_THROW(110);
        }

        IN resultIn; 
        resultIn.size = 0; 
        resultIn.lines = 0; 
        int position = 0; 
        int ch; 
        std::string currentLine; 
        std::string buffer; 

        while (std::getline(fin, buffer)) 
        {
            resultIn.lines++; 
            for (int i = 0; i < buffer.length(); i++) 
            {
                ch = buffer[i]; 

                if (ch == fin.eof()) 
                {
                    break; 
                }

                switch (resultIn.code[(unsigned char)ch]) 
                {
                case IN::F: 
                {
                    resultIn.text.push_back(currentLine); 
                    throw ERROR_THROW_IN(111, resultIn.lines, ++position, buffer, resultIn.text); 
                    break;
                }
                case IN::I: 
                {
                    resultIn.ignor++; 
                    position++; 
                    break;
                }
                case IN::T: 
                {
                    currentLine += ch; 
                    position++; 
                    resultIn.size++; 
                    break;
                }
                case IN::A:
                {
                    currentLine += ch;
                    position++;
                    resultIn.size++;
                    break;
                }
                default: 
                {
                    currentLine += resultIn.code[(unsigned char)ch]; 
                    resultIn.size++; 
                    position++; 
                    break;
                }
                }
            }

            if (!currentLine.empty()) 
            {
                resultIn.size++; 
                position++;
                position = 0; 
                currentLine += resultIn.code[IN_CODE_ENDL]; 
                removeExtraSpaces(currentLine, resultIn.spaces); 
                removeSpacesAroundOperators(currentLine, resultIn.spaces); 
                resultIn.text.push_back(currentLine); 
                currentLine.clear(); 
            }
        }

        fin.close();
        return resultIn;
    }
}
