/*
 * FileError struct: 
 *
 */




#ifndef FILE_ERROR_H
#define FILE_ERROR_H



#include <cstdint>




struct FileError {

private:

    using Bitmask = unsigned int;
    using SystemCode = std::uint32_t;

public:

    FileError(Error error, Bitmask warnMask = 0u);

    

    Error error() const noexcept;
    
    const char *message() const noexcept;

    bool hasWarning() const noexcept;

    bool hasWarning(const Warning warn) const noexcept;

    Warning warning() noexcept;

    const char *warningMessage(const Warning warn) const noexcept;

    void setSysCode(SystemCode code) noexcept;

    SystemCode sysCode() const noexcept;
    

    
private:

    
    Bitmask errorMask = Error::None;

    Bitmask warnMask_{0u};

    SystemCode sysCode_{0u};

};




#endif