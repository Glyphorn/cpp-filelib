





#include "file_error.h"








FileError::FileError(Bitmask errorMask, Bitmask warnMask) noexcept : errorMask_(errorMask), warningMask_(warnMask) {}




FileError::FileError(Bitmask val, WarningTypeDisambiguator) noexcept : warningMask_(val) {}


FileError::FileError(Bitmask val, ErrorTypeDisambiguator) noexcept : errorMask_(val) {}











FileError::Bitmask FileError::errorMask() const noexcept {

    return errorMask_;
}



FileError::Bitmask FileError::warningMask() const noexcept {

    return warningMask_;
}









Error FileError::error() noexcept {


    if(errorMask_ == (static_cast<Bitmask>(Error::None)))
        return Error::None;

    
    Error current_error = (static_cast<Error>(errorMask_ & (~errorMask_ + 1u)));

    remove(current_error);

    return current_error;
}



Warning FileError::warning() noexcept {


    if(warningMask_ == (static_cast<Bitmask>(Warning::None)))
        return Warning::None;

    
    Warning current_warning = (static_cast<Warning>(warningMask_ & (~warningMask_ + 1u)));

    remove(current_warning);

    return current_warning;
}









const char* FileError::message(Error error) const noexcept {

    return GlobalErrorMessage(error);
}


const char* FileError::message(Warning warn) const noexcept {

    return GlobalWarningMessage(warn);
}









bool FileError::hasError() const noexcept {

    return errorMask_ != (static_cast<Bitmask>(Error::None));
}


bool FileError::has(Error error) const noexcept {

    return (errorMask_ & (static_cast<Bitmask>(error))) != 0;
}




bool FileError::hasWarning() const noexcept {

    return warningMask_ != (static_cast<Bitmask>(Warning::None));
}


bool FileError::has(Warning warn) const noexcept {

    return (warningMask_ & (static_cast<Bitmask>(warn))) != 0;
}








FileError::operator bool() const noexcept {

    return hasError() || hasWarning();
}



bool FileError::noerror() const noexcept {

    return !(hasError() || hasWarning());
}








FileError::SystemCode FileError::sysCode() const noexcept {

    return sysCode_;
}









void FileError::add(Error error) noexcept {

    errorMask_ |= (static_cast<Bitmask>(error));
}


void FileError::add(Warning warn) noexcept {

    warningMask_ |= (static_cast<Bitmask>(warn));
}









void FileError::updateError(Bitmask errorMask) noexcept {

    errorMask_ = errorMask;
}


void FileError::updateWarning(Bitmask warnMask) noexcept {

    warningMask_ = warnMask;
}







void FileError::clearError() noexcept {

    errorMask_ = (static_cast<Bitmask>(Error::None));
}


void FileError::clearWarning() noexcept {

    warningMask_ = (static_cast<Bitmask>(Warning::None));
}








void FileError::remove(Error error) noexcept {

    errorMask_ &= ~(static_cast<Bitmask>(error));
}


void FileError::remove(Warning warn) noexcept {

    warningMask_ &= ~(static_cast<Bitmask>(warn));
}








void FileError::clear() noexcept {

    clearError(), clearWarning();
    
}







void FileError::setSystemCode(SystemCode sys_code) noexcept {

    sysCode_ = sys_code;
}