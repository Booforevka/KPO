
#include "stdafx.h"

void serializeToFile(const char* filename, DataBlock* blocks, size_t count) {
    ofstream file(filename, ios::binary);
    if (!file.is_open()) {
        cerr << "Ошибка открытия файла для записи!" << endl;
        return;
    }

    for (size_t i = 0; i < count; i++) {
        
        file.write(reinterpret_cast<const char*>(&blocks[i].type), sizeof(uint8_t));

        
        if (blocks[i].type == TYPE_INT) {
            file.write(reinterpret_cast<const char*>(&blocks[i].intValue), sizeof(int32_t));
        }
        else if (blocks[i].type == TYPE_UINT) {
            file.write(reinterpret_cast<const char*>(&blocks[i].uintValue), sizeof(uint32_t));
        }
    }

    file.close();

    cout << "Данные успешно сериализованы в файл: " << filename << endl;
}

void printMemoryLayout(DataBlock* blocks, size_t count) {
    cout << "\nПлан памяти данных " << endl;

    for (size_t i = 0; i < count; i++) {
        cout << "Блок " << i + 1 << ":" << endl;
        cout << "  Тип: 0x" << hex << (int)blocks[i].type << dec;

        if (blocks[i].type == TYPE_INT) {
            cout << " (signed int)" << endl;
            cout << "  Значение: " << blocks[i].intValue << endl;
        }
        else if (blocks[i].type == TYPE_UINT) {
            cout << " (unsigned int)" << endl;
            cout << "  Значение: " << blocks[i].uintValue << endl;
        }
        cout << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    const size_t BLOCK_COUNT = 4;
    DataBlock blocks[BLOCK_COUNT];

    
    blocks[0].type = TYPE_INT;
    blocks[0].intValue = -12345;

    
    blocks[1].type = TYPE_UINT;
    blocks[1].uintValue = 9;

    
    blocks[2].type = TYPE_INT;
    blocks[2].intValue = INT_MAX; 

    blocks[3].type = TYPE_UINT;
    blocks[3].uintValue = UINT32_MAX; 

    
    printMemoryLayout(blocks, BLOCK_COUNT);

    
    serializeToFile("data.bin", blocks, BLOCK_COUNT);

    return 0;
}