#ifndef FS_FILE_H
#define FS_FILE_H




#include <cstdint>




struct File : public FileError {

private:

    using PathType = Path;


public:



    
    
private:
    
    FileType fileType_ = FileType::None;
    PathType path_;
    PathType absolutePath_;

    

    bool operator!() const noexcept;

    bool operator~() const noexcept;

    explicit operator bool() const noexcept;

    bool good() const noexcept;
    
};



#endif