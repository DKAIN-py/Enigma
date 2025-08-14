#ifndef PRECISION_H
#define PRECISION_H 

#include<cmath>

namespace Phyengine {
    // set to use single precision for now

    typedef float real;
    // defines precision of square root operator
    #define real_sqrt sqrtf

    #define real_pow powf
}




#endif