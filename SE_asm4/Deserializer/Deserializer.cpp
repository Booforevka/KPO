
#include "../SE_asm4/stdafx.h"

vector<DataBlock> deserializeFromFile(const char* filename) {
    vector<DataBlock> blocks;
    ifstream file(filename, ios::binary);

    if (!file.is_open()) {
        cerr << "Ошибка открытия файла для чтения!" << endl;
        return blocks;
    }

    while (file.peek() != EOF) {
        DataBlock block;

        
        file.read(reinterpret_cast<char*>(&block.type), sizeof(uint8_t));

        
        if (block.type == TYPE_INT) {
            file.read(reinterpret_cast<char*>(&block.intValue), sizeof(int32_t));
        }
        else if (block.type == TYPE_UINT) {
            file.read(reinterpret_cast<char*>(&block.uintValue), sizeof(uint32_t));
        }

        blocks.push_back(block);
    }

    file.close();

    return blocks;
}

void generateAssemblyCode(const char* filename, const vector<DataBlock>& blocks) {
    ofstream asmFile(filename);

    if (!asmFile.is_open()) {
        cerr << "Ошибка создания ASM файла!" << endl;
        return;
    }

    asmFile << ".586\n";
    asmFile << ".model flat, stdcall\n";
    asmFile << "includelib kernel32.lib\n";
    asmFile << "includelib user32.lib\n\n";
    asmFile << "ExitProcess PROTO :DWORD\n";
    asmFile << "MessageBoxA PROTO :DWORD, :DWORD, :DWORD, :DWORD\n\n";

    asmFile << ".STACK 4096\n\n";
    asmFile << ".CONST\n\n";

    asmFile << ".data\n";

 for (size_t i = 0; i < blocks.size(); i++) {
        const DataBlock& block = blocks[i];
        switch(block.type)
        {
        case TYPE_INT:
        {
            asmFile << "    var" << i + 1 << " SDWORD " << block.intValue
                << "    ; signed int\n";
            break;
        }
        case TYPE_UINT:
        {
            asmFile << "    var" << i + 1 << " DWORD " << block.uintValue
                << "    ; unsigned int\n";
            break;
        }
        default:
        {
            cerr << "Ошибка в файле bin\n";
            break;
        }
        }
    }

    asmFile << "\n";


    asmFile << ".code\n";
    asmFile << "main PROC\n";
    asmFile << "start:\n";
    
    
    asmFile << "    \n";
    asmFile << "    push 0\n";
    asmFile << "    call ExitProcess\n";
    asmFile << "main ENDP\n";
    asmFile << "end main\n";

    asmFile.close();
    
}

void printDeserializedData(const vector<DataBlock>& blocks) {
    cout << "\nДесериализованные данные " << endl;

    for (size_t i = 0; i < blocks.size(); i++) {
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

    
    vector<DataBlock> blocks = deserializeFromFile("../SE_asm4/data.bin");

    if (blocks.empty()) {
        cerr << "Не удалось прочитать данные!" << endl;
        return 1;
    }

    
    printDeserializedData(blocks);

    
    generateAssemblyCode("SE_asm4.asm", blocks);

    return 0;
}