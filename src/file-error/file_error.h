/*
 * FileError struct: 
 *
 */




#ifndef FILE_ERROR_H
#define FILE_ERROR_H




#include "error_types.h"


#include <cstdint>







struct ErrorTypeDisambiguator {};
struct WarningTypeDisambiguator {};



struct FileError {

protected:

    using Bitmask = unsigned long long;
    using SystemCode = std::uint32_t;

public:

    
    
    FileError(Bitmask errorMask, Bitmask warnMask = 0u) noexcept;

    FileError(Bitmask val, WarningTypeDisambiguator) noexcept;

    FileError(Bitmask val, ErrorTypeDisambiguator) noexcept;

    FileError() = default;

    FileError(const FileError&) = default;

    FileError(FileError&&) noexcept = default;

    FileError& operator=(const FileError&) = default;

    FileError& operator=(FileError&&) noexcept = default;



    Bitmask errorMask() const noexcept;

    Bitmask warningMask() const noexcept;


    
    Error error() noexcept;

    Warning warning() noexcept;


    
    const char* message(Error error) const noexcept;

    const char* message(Warning warn) const noexcept;

    

    bool hasError() const noexcept;

    bool has(Error error) const noexcept;
    
    bool hasWarning() const noexcept;

    bool has(Warning warn) const noexcept;

    explicit operator bool() const noexcept;

    bool noerror() const noexcept;

    SystemCode sysCode() const noexcept;

    

    void add(Error error) noexcept;
    
    void add(Warning warn) noexcept;

    
    void updateError(Bitmask errorMask) noexcept;

    void updateWarning(Bitmask warnMask) noexcept;
    

    void clearError() noexcept;

    void clearWarning() noexcept;

    
    void remove(Error error) noexcept;

    void remove(Warning warn) noexcept;


    void clear() noexcept;

    
    void setSystemCode(SystemCode sys_code) noexcept;

/* experimental

    bool error(Error& error);

    bool warning(Warning& warning);

*/
    
protected:

    
    Bitmask errorMask_ = static_cast<Bitmask>(Error::None);

    Bitmask warningMask_ = static_cast<Bitmask>(Warning::None);

    SystemCode sysCode_ = static_cast<SystemCode>(-1);


};




#endif