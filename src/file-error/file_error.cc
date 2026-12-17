



#include "file_error.h"




FileError::FileError(Error error, Bitmask warnMask) noexcept : error_(error), warnMask_(warnMask) {}



Error FileError::error() const noexcept {

    return error_;
}



const char *FileError::message() const noexcept {

    #if 0

    TODO: give message

    #endif
}



bool FileError::hasWarning() const noexcept {

    return warnMask_ != 0u;
}



bool FileError::hasWarning(Warning warn) const noexcept {

    return (warnMask_ & warn) != 0;
}



Warning FileError::warning() noexcept {

    
}


const char *FileError::warningMessage(Warning warn) const noexcept {

    
}


void FileError::setSysCode(SystemCode code) noexcept {

    sysCode_ = code;
}


SystemCode FileError::sysCode() const noexcept {

    return sysCode_;
}