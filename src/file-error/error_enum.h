#ifndef FILE_ERROR_ENUM_H
#define FILE_ERROR_ENUM_H


namespace crux {

enum class Error : unsigned char {

    None = 1,

    // internal 
    
    Internal,

    // open / close
    
    PermissionDenied,
    NotFound,
    AlreadyExists,
    InvalidPath,
    
    

    
};

    
} // crux namespace





#endif