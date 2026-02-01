#include <iostream>


extern "C" {
    int __stdcall getmin(int* array, int count);
    int __stdcall getmax(int* array, int count);
}

int main() {

    int array[10] = { 45, -23, 67, -89, 12, 0, -5, 34, -100, 56 };


    int minValue = getmin(array, 10);
    int maxValue = getmax(array, 10);


    int sum = minValue + maxValue;


    std::cout << "getmax + getmin = " << sum << std::endl;

    return 0;
}