#ifndef TYPES_IN_H
#define TYPES_IN_H


#include <vector>


namespace crux {


    using Ierr = ErrorTypeDisambiguator;
    using Iwarn = WarningTypeDisambiguator;

    using Byte = unsigned char;
    using Bytes = std::vector<Byte>;

    
}



#endif