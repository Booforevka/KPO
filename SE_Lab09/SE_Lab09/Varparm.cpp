#include "Varparm.h"

#include <float.h>
namespace Varparm {
    
    int ivarparm(int count, ...) {
        if (count <= 0) return 0;

        int product = 1;
     
        int* ptr = &count + 1;

        for (int i = 0; i < count; i++) {
            product *= *(ptr + i);
        }

        return product;
    }

    int svarparm(short count, ...) {
        if (count <= 0) return 0;

        int* ptr = (int*)&count + 1;

        int max = *ptr;
        
        for (short i = 1; i < count; ++i) {
            int val = *(ptr + i);
            if (val > max)
                max = val;
        
       }

        return max;
    }

    double Varparm::fvarparm(float first, ...) {
        double sum = 0.0;
        double* p = reinterpret_cast<double*>(&first + 1);
        sum += static_cast<double>(first);
        int k = 0;
        while (p[k] != static_cast<double>(FLT_MAX))
        {
            sum += p[k];
            k++;
        }
        return sum;
    }

    
    double dvarparm(double first, ...) {
        double sum = first;

        double* ptr = &first + 1;
        
        int i = 0;
        while (*(ptr + i) != DBL_MAX) {
            sum += *(ptr + i);
            i++;
        }

        return sum;
    }
}