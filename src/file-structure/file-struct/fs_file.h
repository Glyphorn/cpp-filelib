#ifndef FS_FILE_H
#define FS_FILE_H




#include <cstdint>




struct File : public FileError {

private:

    using Bitmask = unsigned int;

    using SystemCode = std::uint32_t;

    

private:
    
    FileType fileType_{FileType::None};
    Path path_;
    Path absolutePath_;

    
/*
    Bitmask errorMask_ = 0u;

    Bitmask warningMask_ = 0u; 
*/
    
};



#endif