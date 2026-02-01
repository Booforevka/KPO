#include "stdafx.h"
#include "Polish.h"
#include <stack>
#include <vector>

namespace Polish
{
	
	bool isOperation(char lex)
	{
		return (lex == 'v');
	}

	
	bool isOperand(char lex)
	{
		return (lex == LEX_ID || lex == LEX_LITERAL);
	}

	bool PolishNotation(int position, LT::LexTable& lextable, IT::IdTable& idtable)
	{
		std::stack<LT::Entry> stack;
		std::vector<LT::Entry> output;
		int startPos = position;
		int currentPos = position;
		std::stack<bool> functionCallStack; 
		std::stack<int> paramCountStack;     
		int paramCount = 0;

		
		std::cout << "Начальная позиция: " << position << std::endl;
		std::cout << "Исходное выражение: ";

		
		int endPos = currentPos;
		while (endPos < lextable.size &&
			lextable.table[endPos].lexema[0] != LEX_SEMICOLON)
		{
			std::cout << lextable.table[endPos].lexema[0];
			endPos++;
		}
		std::cout << std::endl;

		
		currentPos = startPos;
		while (currentPos < endPos)
		{
			char currentLex = lextable.table[currentPos].lexema[0];

			
			if (isOperand(currentLex))
			{
				output.push_back(lextable.table[currentPos]);

				
				if (currentPos + 1 < endPos &&
					lextable.table[currentPos + 1].lexema[0] == LEX_LEFTHESIS)
				{
					
					functionCallStack.push(true);
					paramCountStack.push(1); 
				}
			}
			
			else if (currentLex == LEX_LEFTHESIS)
			{
				stack.push(lextable.table[currentPos]);

				
				if (functionCallStack.empty() || !functionCallStack.top())
				{
					functionCallStack.push(false);
					paramCountStack.push(0);
				}
			}
			
			else if (currentLex == LEX_RIGHTHESIS)
			{
				
				while (!stack.empty() &&
					stack.top().lexema[0] != LEX_LEFTHESIS)
				{
					output.push_back(stack.top());
					stack.pop();
				}

				
				if (!stack.empty())
				{
					stack.pop();
				}

				
				if (!functionCallStack.empty())
				{
					bool wasFunction = functionCallStack.top();
					functionCallStack.pop();

					int count = 0;
					if (!paramCountStack.empty())
					{
						count = paramCountStack.top();
						paramCountStack.pop();
					}

					if (wasFunction)
					{
						
						LT::Entry funcCall;
						funcCall.lexema[0] = '@';
						funcCall.sn = lextable.table[currentPos].sn;
						funcCall.idxTI = count; 
						output.push_back(funcCall);

						std::cout << "  [Функция: " << count << " элементов]" << std::endl;
					}
				}
			}
			
			else if (currentLex == LEX_COMMA)
			{
				
				while (!stack.empty() &&
					stack.top().lexema[0] != LEX_LEFTHESIS)
				{
					output.push_back(stack.top());
					stack.pop();
				}

				
				if (!paramCountStack.empty())
				{
					paramCountStack.top()++;
				}
			}
			
			else if (isOperation(currentLex))
			{
				
				
				while (!stack.empty() &&
					isOperation(stack.top().lexema[0]))
				{
					output.push_back(stack.top());
					stack.pop();
				}

				
				stack.push(lextable.table[currentPos]);
			}

			currentPos++;
		}

		
		while (!stack.empty())
		{
			char topLex = stack.top().lexema[0];

			
			if (topLex != LEX_LEFTHESIS && topLex != LEX_RIGHTHESIS)
			{
				output.push_back(stack.top());
			}
			stack.pop();
		}

		
		std::cout << "Результат (ОПЗ): ";
		for (size_t i = 0; i < output.size(); i++)
		{
			std::cout << output[i].lexema[0];

			
			if (output[i].lexema[0] == '@')
			{
				std::cout << output[i].idxTI;
			}
		}
		std::cout << std::endl;

		
		int idx = startPos;
		for (size_t i = 0; i < output.size() && idx < endPos; i++, idx++)
		{
			lextable.table[idx] = output[i];
		}

		
		char filler = '#'; 
		while (idx < endPos)
		{
			lextable.table[idx].lexema[0] = filler;
			lextable.table[idx].idxTI = LT_TI_NULLIDX;
			lextable.table[idx].sn = lextable.table[startPos].sn;
			idx++;
		}

		std::cout << "Преобразование завершено успешно\n" << std::endl;
		return true;
	}
}