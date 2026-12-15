



#include "file_error.h"



FileError::FileError() noexcept : error{0u} {}



FileError::FileError(Error error) noexcept : error(error) {}



FileError(Bitmask errorMask) noexcept : errorMask(errorMask) {

    error = Error::MultiError;
}



FileError::FileError(const FileError& other) noexcept {

    if(&other == this)
        return;

    error = other.error;
    errorMask = other.errorMask;
}


FileError::FileError(FileError&& other) noexcept {

    if(&other == this)
        return;

    error = other.error;
    errorMask = other.errorMask;
    
    other.error = Error::Unspecified;
    other.errorMask = 0u;
}


FileError& FileError::operator=(const FileError& other) noexcept {

    if(&other == this)
        return *this;

    error = other.error;
    errorMask = other.errorMask;

    return *this;
}


FileError& FileError::operator=(FileError&& other) noexcept {

    if(&other == this)
        return *this;

    error = other.error;
    errorMask = other.errorMask;
    
    other.error = Error::Unspecified;
    other.errorMask = 0u;

    return *this;
}




FileError::~FileError() noexcept {}




bool FileError::operator==(const FileError& other) const noexcept {

    return error == other.error && errorMask == other.errorMask;
}


bool FileError::operator!=(const FileError& other) const noexcept {

    return !((*this).operator==(other));
}


bool FileError::isMultierror() const noexcept {

    return (error == Error::MultiError && errorMask != 0u);
}


FileError& FileError::clear() noexcept {

    error = Error::None;
    errorMask = 0u;

    return *this;
}





