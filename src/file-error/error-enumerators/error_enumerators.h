#ifndef ERROR_TYPE_H
#define ERROR_TYPE_H


#define BITMASK(pos) (1ull << (pos))



namespace crux {


enum class Error : unsigned long long {

    None = 0,
    Unexplained = BITMASK(0),

    

    
};






enum class Warning : unsigned long long {

    None = 0,
    Unexplained = BITMASK(0),

    BadCursorPos = BITMASK(1),

    

    
};



#undef BITMASK


    
}


#endif