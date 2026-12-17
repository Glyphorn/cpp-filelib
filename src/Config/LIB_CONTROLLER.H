



#ifndef LIB_CONTROLLER_H
#define LIB_CONTROLLER_H


namespace {


    
/* ///// ~ CONTROLLER SECTION ~ \\\\\ */

    

#define EXPOSEMODE 0

    /*
     * Turn this on(1) to expose all components to the global scope, allowing shorthand access across project but can cause name collisions
     *
     */
     



static inline THROWMODE FILELIB_THROWMODE = THROWMODE::NOTHROW;

    /*
     * Make it THROWMODE::THROW to enable thorw by library on severe errors unless it will return error codes/failbit
     *
     */




#endif




}