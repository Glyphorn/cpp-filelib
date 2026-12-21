#ifndef FS_FILE_H
#define FS_FILE_H




#include "file_error.h"

#include <cstdint>




struct File : public FileHandler, public FileStream, public FileError, public Path {

private:




public:



    
    
private:
    
    FileType fileType_ = FileType::None;
    PathType path_;
    PathType absolutePath_;



public:


    void IMove() noexcept;

    void OMove() noexcept;

    OffsetType IPosition() const noexcept;

    OffsetType OPosition() const noexcept;



    SizeType size() const;

    bool isOpen() const noexcept;


    void open();
    void close();

    void read();
    void write();

    void atomicWrite();


    
    bool operator!() const noexcept;

    bool operator~() const noexcept;

    explicit operator bool() const noexcept;

    bool good() const noexcept;
    
};



#endif