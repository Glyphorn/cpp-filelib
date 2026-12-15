/*
 * FileError struct: 
 *
 */




#ifndef FILE_ERROR_H
#define FILE_ERROR_H




#include <vector>


struct FileError {

private:

    using Bitmask = unsigned int;

public:

    

    FileError() noexcept;

    FileError(Error error) noexcept;

    FileError(Bitmask errorMask) noexcept;

    FileError(const FileError& other) noexcept;

    FileError(FileError&& other) noexcept;

    FileError& operator=(const FileError& other) noexcept;

    FileError& operator=(FileError&& other) noexcept;

    virtual ~FileError() noexcept;



    Error error = Error::None;

    Bitmask errorMask{};




    bool operator==(const FileError& other) const noexcept;

    bool operator!=(const FileError& other) const noexcept;




    bool isMultierror() const noexcept;

    const char *message() const noexcept;

    FileError& clear() noexcept;

    std::vector<Error> errors() const noexcept;

    std::vector<const char *> messages() const noexcept;
    
};




#endif