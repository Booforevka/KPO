#include <iostream>
#include "FST.h"
using namespace std;

int main() {
    setlocale(LC_ALL, "rus");

    cout << "=== Лабораторная работа 16. Вариант 11 ===" << endl;
    cout << "Регулярное выражение: while(□)*(read+seek)*□+do{write□*};" << endl << endl;

    // while(□)*(read+seek)*□+do{write□*};

    cout << "=== Верные строки ===" << endl << endl;

    // Тест 1: while do{write};
    FST::FST fst1(
        "while do{write};",
        23,
        FST::NODE(1, FST::RELATION('w', 1)),
        FST::NODE(1, FST::RELATION('h', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('e', 5)),
        FST::NODE(4, FST::RELATION(' ', 5), FST::RELATION('r', 6), FST::RELATION('s', 9), FST::RELATION(' ', 12)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE(1, FST::RELATION('a', 8)),
        FST::NODE(1, FST::RELATION('d', 5)),
        FST::NODE(1, FST::RELATION('e', 10)),
        FST::NODE(1, FST::RELATION('e', 11)),
        FST::NODE(1, FST::RELATION('k', 5)),
        FST::NODE(2, FST::RELATION(' ', 12), FST::RELATION('d', 13)),
        FST::NODE(1, FST::RELATION('o', 14)),
        FST::NODE(1, FST::RELATION('{', 15)),
        FST::NODE(1, FST::RELATION('w', 16)),
        FST::NODE(1, FST::RELATION('r', 17)),
        FST::NODE(1, FST::RELATION('i', 18)),
        FST::NODE(1, FST::RELATION('t', 19)),
        FST::NODE(1, FST::RELATION('e', 20)),
        FST::NODE(2, FST::RELATION(' ', 20), FST::RELATION('}', 21)),
        FST::NODE(1, FST::RELATION(';', 22)),
        FST::NODE()
    );

    if (FST::execute(fst1))
        cout << "Цепочка 1: \"while do{write};\" - распознана" << endl;
    else
        cout << "Цепочка 1: \"while do{write};\" - НЕ распознана" << endl;

    // Тест 2: while  read do{write };
    FST::FST fst2(
        "while  read do{write };",
        23,
        FST::NODE(1, FST::RELATION('w', 1)),
        FST::NODE(1, FST::RELATION('h', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('e', 5)),
        FST::NODE(4, FST::RELATION(' ', 5), FST::RELATION('r', 6), FST::RELATION('s', 9), FST::RELATION(' ', 12)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE(1, FST::RELATION('a', 8)),
        FST::NODE(1, FST::RELATION('d', 5)),
        FST::NODE(1, FST::RELATION('e', 10)),
        FST::NODE(1, FST::RELATION('e', 11)),
        FST::NODE(1, FST::RELATION('k', 5)),
        FST::NODE(2, FST::RELATION(' ', 12), FST::RELATION('d', 13)),
        FST::NODE(1, FST::RELATION('o', 14)),
        FST::NODE(1, FST::RELATION('{', 15)),
        FST::NODE(1, FST::RELATION('w', 16)),
        FST::NODE(1, FST::RELATION('r', 17)),
        FST::NODE(1, FST::RELATION('i', 18)),
        FST::NODE(1, FST::RELATION('t', 19)),
        FST::NODE(1, FST::RELATION('e', 20)),
        FST::NODE(2, FST::RELATION(' ', 20), FST::RELATION('}', 21)),
        FST::NODE(1, FST::RELATION(';', 22)),
        FST::NODE()
    );

    if (FST::execute(fst2))
        cout << "Цепочка 2: \"while  read do{write };\" - распознана" << endl;
    else
        cout << "Цепочка 2: \"while  read do{write };\" - НЕ распознана" << endl;

    // Тест 3: while seek do{write  };
    FST::FST fst3(
        "while seek do{write  };",
        23,
        FST::NODE(1, FST::RELATION('w', 1)),
        FST::NODE(1, FST::RELATION('h', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('e', 5)),
        FST::NODE(4, FST::RELATION(' ', 5), FST::RELATION('r', 6), FST::RELATION('s', 9), FST::RELATION(' ', 12)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE(1, FST::RELATION('a', 8)),
        FST::NODE(1, FST::RELATION('d', 5)),
        FST::NODE(1, FST::RELATION('e', 10)),
        FST::NODE(1, FST::RELATION('e', 11)),
        FST::NODE(1, FST::RELATION('k', 5)),
        FST::NODE(2, FST::RELATION(' ', 12), FST::RELATION('d', 13)),
        FST::NODE(1, FST::RELATION('o', 14)),
        FST::NODE(1, FST::RELATION('{', 15)),
        FST::NODE(1, FST::RELATION('w', 16)),
        FST::NODE(1, FST::RELATION('r', 17)),
        FST::NODE(1, FST::RELATION('i', 18)),
        FST::NODE(1, FST::RELATION('t', 19)),
        FST::NODE(1, FST::RELATION('e', 20)),
        FST::NODE(2, FST::RELATION(' ', 20), FST::RELATION('}', 21)),
        FST::NODE(1, FST::RELATION(';', 22)),
        FST::NODE()
    );

    if (FST::execute(fst3))
        cout << "Цепочка 3: \"while seek do{write  };\" - распознана" << endl;
    else
        cout << "Цепочка 3: \"while seek do{write  };\" - НЕ распознана" << endl;

    // Тест 4: while read seek do{write};
    FST::FST fst4(
        "while read seek do{write};",
        23,
        FST::NODE(1, FST::RELATION('w', 1)),
        FST::NODE(1, FST::RELATION('h', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('e', 5)),
        FST::NODE(4, FST::RELATION(' ', 5), FST::RELATION('r', 6), FST::RELATION('s', 9), FST::RELATION(' ', 12)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE(1, FST::RELATION('a', 8)),
        FST::NODE(1, FST::RELATION('d', 5)),
        FST::NODE(1, FST::RELATION('e', 10)),
        FST::NODE(1, FST::RELATION('e', 11)),
        FST::NODE(1, FST::RELATION('k', 5)),
        FST::NODE(2, FST::RELATION(' ', 12), FST::RELATION('d', 13)),
        FST::NODE(1, FST::RELATION('o', 14)),
        FST::NODE(1, FST::RELATION('{', 15)),
        FST::NODE(1, FST::RELATION('w', 16)),
        FST::NODE(1, FST::RELATION('r', 17)),
        FST::NODE(1, FST::RELATION('i', 18)),
        FST::NODE(1, FST::RELATION('t', 19)),
        FST::NODE(1, FST::RELATION('e', 20)),
        FST::NODE(2, FST::RELATION(' ', 20), FST::RELATION('}', 21)),
        FST::NODE(1, FST::RELATION(';', 22)),
        FST::NODE()
    );

    if (FST::execute(fst4))
        cout << "Цепочка 4: \"while read seek do{write};\" - распознана" << endl;
    else
        cout << "Цепочка 4: \"while read seek do{write};\" - НЕ распознана" << endl;

    // Тест 5: while  seek read  do{write};
    FST::FST fst5(
        "while  seek read  do{write};",
        23,
        FST::NODE(1, FST::RELATION('w', 1)),
        FST::NODE(1, FST::RELATION('h', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('e', 5)),
        FST::NODE(4, FST::RELATION(' ', 5), FST::RELATION('r', 6), FST::RELATION('s', 9), FST::RELATION(' ', 12)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE(1, FST::RELATION('a', 8)),
        FST::NODE(1, FST::RELATION('d', 5)),
        FST::NODE(1, FST::RELATION('e', 10)),
        FST::NODE(1, FST::RELATION('e', 11)),
        FST::NODE(1, FST::RELATION('k', 5)),
        FST::NODE(2, FST::RELATION(' ', 12), FST::RELATION('d', 13)),
        FST::NODE(1, FST::RELATION('o', 14)),
        FST::NODE(1, FST::RELATION('{', 15)),
        FST::NODE(1, FST::RELATION('w', 16)),
        FST::NODE(1, FST::RELATION('r', 17)),
        FST::NODE(1, FST::RELATION('i', 18)),
        FST::NODE(1, FST::RELATION('t', 19)),
        FST::NODE(1, FST::RELATION('e', 20)),
        FST::NODE(2, FST::RELATION(' ', 20), FST::RELATION('}', 21)),
        FST::NODE(1, FST::RELATION(';', 22)),
        FST::NODE()
    );

    if (FST::execute(fst5))
        cout << "Цепочка 5: \"while  seek read  do{write};\" - распознана" << endl;
    else
        cout << "Цепочка 5: \"while  seek read  do{write};\" - НЕ распознана" << endl;

    // Тест 6: while read read seek seek read do{write};
    FST::FST fst6(
        "while read read seek seek read do{write};",
        23,
        FST::NODE(1, FST::RELATION('w', 1)),
        FST::NODE(1, FST::RELATION('h', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('e', 5)),
        FST::NODE(4, FST::RELATION(' ', 5), FST::RELATION('r', 6), FST::RELATION('s', 9), FST::RELATION(' ', 12)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE(1, FST::RELATION('a', 8)),
        FST::NODE(1, FST::RELATION('d', 5)),
        FST::NODE(1, FST::RELATION('e', 10)),
        FST::NODE(1, FST::RELATION('e', 11)),
        FST::NODE(1, FST::RELATION('k', 5)),
        FST::NODE(2, FST::RELATION(' ', 12), FST::RELATION('d', 13)),
        FST::NODE(1, FST::RELATION('o', 14)),
        FST::NODE(1, FST::RELATION('{', 15)),
        FST::NODE(1, FST::RELATION('w', 16)),
        FST::NODE(1, FST::RELATION('r', 17)),
        FST::NODE(1, FST::RELATION('i', 18)),
        FST::NODE(1, FST::RELATION('t', 19)),
        FST::NODE(1, FST::RELATION('e', 20)),
        FST::NODE(2, FST::RELATION(' ', 20), FST::RELATION('}', 21)),
        FST::NODE(1, FST::RELATION(';', 22)),
        FST::NODE()
    );

    if (FST::execute(fst6))
        cout << "Цепочка 6: \"while read read seek seek read do{write};\" - распознана" << endl;
    else
        cout << "Цепочка 6: \"while read read seek seek read do{write};\" - НЕ распознана" << endl;

    // Тест 7: while   do{write     };
    FST::FST fst7(
        "while   do{write     };",
        23,
        FST::NODE(1, FST::RELATION('w', 1)),
        FST::NODE(1, FST::RELATION('h', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('e', 5)),
        FST::NODE(4, FST::RELATION(' ', 5), FST::RELATION('r', 6), FST::RELATION('s', 9), FST::RELATION(' ', 12)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE(1, FST::RELATION('a', 8)),
        FST::NODE(1, FST::RELATION('d', 5)),
        FST::NODE(1, FST::RELATION('e', 10)),
        FST::NODE(1, FST::RELATION('e', 11)),
        FST::NODE(1, FST::RELATION('k', 5)),
        FST::NODE(2, FST::RELATION(' ', 12), FST::RELATION('d', 13)),
        FST::NODE(1, FST::RELATION('o', 14)),
        FST::NODE(1, FST::RELATION('{', 15)),
        FST::NODE(1, FST::RELATION('w', 16)),
        FST::NODE(1, FST::RELATION('r', 17)),
        FST::NODE(1, FST::RELATION('i', 18)),
        FST::NODE(1, FST::RELATION('t', 19)),
        FST::NODE(1, FST::RELATION('e', 20)),
        FST::NODE(2, FST::RELATION(' ', 20), FST::RELATION('}', 21)),
        FST::NODE(1, FST::RELATION(';', 22)),
        FST::NODE()
    );

    if (FST::execute(fst7))
        cout << "Цепочка 7: \"while   do{write     };\" - распознана" << endl;
    else
        cout << "Цепочка 7: \"while   do{write     };\" - НЕ распознана" << endl;

    cout << "\n=== Неверные строки ===" << endl << endl;

    // Тест 8: while read do{write} (нет ;)
    FST::FST fst8(
        "while read do{write}",
        23,
        FST::NODE(1, FST::RELATION('w', 1)),
        FST::NODE(1, FST::RELATION('h', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('e', 5)),
        FST::NODE(4, FST::RELATION(' ', 5), FST::RELATION('r', 6), FST::RELATION('s', 9), FST::RELATION(' ', 12)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE(1, FST::RELATION('a', 8)),
        FST::NODE(1, FST::RELATION('d', 5)),
        FST::NODE(1, FST::RELATION('e', 10)),
        FST::NODE(1, FST::RELATION('e', 11)),
        FST::NODE(1, FST::RELATION('k', 5)),
        FST::NODE(2, FST::RELATION(' ', 12), FST::RELATION('d', 13)),
        FST::NODE(1, FST::RELATION('o', 14)),
        FST::NODE(1, FST::RELATION('{', 15)),
        FST::NODE(1, FST::RELATION('w', 16)),
        FST::NODE(1, FST::RELATION('r', 17)),
        FST::NODE(1, FST::RELATION('i', 18)),
        FST::NODE(1, FST::RELATION('t', 19)),
        FST::NODE(1, FST::RELATION('e', 20)),
        FST::NODE(2, FST::RELATION(' ', 20), FST::RELATION('}', 21)),
        FST::NODE(1, FST::RELATION(';', 22)),
        FST::NODE()
    );

    if (FST::execute(fst8))
        cout << "Цепочка 8: \"while read do{write}\" - распознана" << endl;
    else
        cout << "Цепочка 8: \"while read do{write}\" - НЕ распознана (ожидалось)" << endl;

    // Тест 9: while seek do{writex}; (неправильное слово)
    FST::FST fst9(
        "while seek do{writex};",
        23,
        FST::NODE(1, FST::RELATION('w', 1)),
        FST::NODE(1, FST::RELATION('h', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('e', 5)),
        FST::NODE(4, FST::RELATION(' ', 5), FST::RELATION('r', 6), FST::RELATION('s', 9), FST::RELATION(' ', 12)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE(1, FST::RELATION('a', 8)),
        FST::NODE(1, FST::RELATION('d', 5)),
        FST::NODE(1, FST::RELATION('e', 10)),
        FST::NODE(1, FST::RELATION('e', 11)),
        FST::NODE(1, FST::RELATION('k', 5)),
        FST::NODE(2, FST::RELATION(' ', 12), FST::RELATION('d', 13)),
        FST::NODE(1, FST::RELATION('o', 14)),
        FST::NODE(1, FST::RELATION('{', 15)),
        FST::NODE(1, FST::RELATION('w', 16)),
        FST::NODE(1, FST::RELATION('r', 17)),
        FST::NODE(1, FST::RELATION('i', 18)),
        FST::NODE(1, FST::RELATION('t', 19)),
        FST::NODE(1, FST::RELATION('e', 20)),
        FST::NODE(2, FST::RELATION(' ', 20), FST::RELATION('}', 21)),
        FST::NODE(1, FST::RELATION(';', 22)),
        FST::NODE()
    );

    if (FST::execute(fst9))
        cout << "Цепочка 9: \"while seek do{writex};\" - распознана" << endl;
    else
        cout << "Цепочка 9: \"while seek do{writex};\" - НЕ распознана (ожидалось)" << endl;

    // Тест 10: whiledo{write}; (нет пробела)
    FST::FST fst10(
        "whiledo{write};",
        23,
        FST::NODE(1, FST::RELATION('w', 1)),
        FST::NODE(1, FST::RELATION('h', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('e', 5)),
        FST::NODE(4, FST::RELATION(' ', 5), FST::RELATION('r', 6), FST::RELATION('s', 9), FST::RELATION(' ', 12)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE(1, FST::RELATION('a', 8)),
        FST::NODE(1, FST::RELATION('d', 5)),
        FST::NODE(1, FST::RELATION('e', 10)),
        FST::NODE(1, FST::RELATION('e', 11)),
        FST::NODE(1, FST::RELATION('k', 5)),
        FST::NODE(2, FST::RELATION(' ', 12), FST::RELATION('d', 13)),
        FST::NODE(1, FST::RELATION('o', 14)),
        FST::NODE(1, FST::RELATION('{', 15)),
        FST::NODE(1, FST::RELATION('w', 16)),
        FST::NODE(1, FST::RELATION('r', 17)),
        FST::NODE(1, FST::RELATION('i', 18)),
        FST::NODE(1, FST::RELATION('t', 19)),
        FST::NODE(1, FST::RELATION('e', 20)),
        FST::NODE(2, FST::RELATION(' ', 20), FST::RELATION('}', 21)),
        FST::NODE(1, FST::RELATION(';', 22)),
        FST::NODE()
    );

    if (FST::execute(fst10))
        cout << "Цепочка 10: \"whiledo{write};\" - распознана" << endl;
    else
        cout << "Цепочка 10: \"whiledo{write};\" - НЕ распознана (ожидалось)" << endl;

    return 0;
}