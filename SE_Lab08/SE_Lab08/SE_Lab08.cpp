#include <iostream>

int defaultparm(int a, int b, int c, int d, int e, int f = 0, int g = 0) {
     int n = 5;
     if (f != 0)
         n++;
     if (g != 0)
         n++;
     return (a + b + c + d + e + f + g) / n;
}
int main() {
    setlocale(LC_ALL, "rus");
    int result1 = defaultparm(1,2,3,4,5);
    //std::cout << "Результат первого вызова: " << result1 << std::endl;

    
    int result2 = defaultparm(1,2,3,4,5,6,7);
    std::cout << "Результат второго вызова: " << result2 << std::endl;

    return 0;
}