
#include "Varparm.h"

using namespace std;

int main() {

    setlocale(LC_ALL, "rus");
    int ivaprmatest = Varparm::ivarparm(1, 5);


    short svarparmtest = Varparm::svarparm(7, 1, 2, 5, 4, 5, 8);
    
    float fvarparmtest = Varparm::fvarparm(2.0f, 2.0f, 2.0f, FLT_MAX);
    
    double dvarparmtest = Varparm::dvarparm(1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, DBL_MAX);
    
    return 0;
}