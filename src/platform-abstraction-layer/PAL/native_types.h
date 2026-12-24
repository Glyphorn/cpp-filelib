#ifndef NATIVE_TYPES_H
#define NATIVE_TYPES_H




namespace crux {


#if CRUX_WINDOWS

    using NativeHandleType = void*;

#else

    using NativeHandleType = int;

#endif


    
}










#endif