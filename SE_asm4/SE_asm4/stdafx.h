#pragma once
#include <iostream>
#include <fstream>
#include <cstdint>
#include <cstring>
#include<vector>
using namespace std;

const uint8_t TYPE_INT = 0x01;
const uint8_t TYPE_UINT = 0x02;


struct DataBlock {
    uint8_t type;
    union {
        int32_t intValue;
        uint32_t uintValue;
    };
};
