#include "In.h"
#include "Error.h"
#include "stdafx.h"

using namespace std;

namespace In  
{
    IN getin(wchar_t* infile)
    {
        IN inner_text;

        ifstream file;
        file.open(infile, ios::binary);

        if (!file)
            throw ERROR_THROW(110);

        unsigned char tempChar;
        int position = 0;
        inner_text.size = 0;
        inner_text.lines = 1;
        inner_text.ignore = 0;
        inner_text.text = new unsigned char[IN_MAX_LEN_TEXT];
        bool flagEmptyFile = true;

        while ((tempChar = file.get()) && !file.eof())
        {
            flagEmptyFile = false;


            if (inner_text.size >= IN_MAX_LEN_TEXT - 1)
            {
                inner_text.text[inner_text.size] = '\0';
                file.close();
                throw ERROR_THROW_IN_CH(104, inner_text.lines, position + 1, tempChar);
            }

            switch (inner_text.code[tempChar])
            {
            case IN::T:
            {
                if (tempChar == IN_CODE_ENDL)
                {
                    inner_text.text[inner_text.size] = '\n';
                    inner_text.size++;
                    inner_text.lines++;
                    position = 0;
                    break;
                }
                inner_text.text[inner_text.size++] = tempChar;
                position++;
                break;
            }

            case IN::I:
            {
                if (tempChar == 13)
                {
                    inner_text.ignore--;
                }
                inner_text.ignore++;
                position++;
                break;
            }

            case IN::F:
            {
                inner_text.text[inner_text.size] = '\0';
                file.close();
                throw ERROR_THROW_IN_CH(111, inner_text.lines, position + 1, tempChar);
                break;
            }
            default:
            {
                
                inner_text.text[inner_text.size++] = (unsigned char)inner_text.code[tempChar];
                position++;
                if (tempChar == IN_CODE_ENDL)
                {
                    inner_text.lines++;
                    position = 0;
                }
                break;
            }

            }
        }

        if (flagEmptyFile)
            throw ERROR_THROW(113);

        inner_text.text[inner_text.size] = '\0';
        file.close();
        return inner_text;
    }
}  