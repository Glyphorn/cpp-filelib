#ifndef TYPES_H
#define TYPES_H




#include <cstdint>


namespace crux {



using SizeType   = std::intmax_t;
using USizeType  = std::uintmax_t;


    /*
using OffsetType = std::intmax_t;
using IOSizeType = std::intmax_t;
    */

    
    
using ErrorType   = Error;
using WarningType = Warning;


    
using Bitmask    = unsigned long long;
using SystemCode = std::uint_32_t;


}

#endif