





#include "handle_type.h"






HandleTypeImpl::HandleTypeImpl(void* handle_) noexcept {

    value_.windows_handle = handle_;
    kind_                 = Kind::windows;
}



HandleTypeImpl::HandleTypeImpl(int handle_) noexcept {

    value_.posix_fd = handle_;
    kind_           = Kind::posix;
}



HandleTypeImpl::HandleTypeImpl(const HandleTypeImpl& other) noexcept {

    value_ = other.value_;
    kind_  = other.kind_; 
}



HandleTypeImpl::HandleTypeImpl(HandleTypeImpl&& other) noexcept {

    value_ = other.value_;
    kind_  = other.kind_;

    other.value_ = Value{};
    other.kind_  = Kind::None;   
}




HandleTypeImpl& HandleTypeImpl::operator=(const HandleTypeImpl& other) noexcept {

    if(this == &other)
        return *this;
    
    value_ = other.value_;
    kind_  = other.kind_;

    return *this;
}


HandleTypeImpl& HandleTypeImpl::operator=(HandleTypeImpl&& other) noexcept {

    value_ = other.value_;
    kind_  = other.kind_;

    other.value_ = Value{};
    other.kind_  = Kind::None;

    return *this;
}






NativeHandleType HandleTypeImpl::getHandle() const noexcept {

    switch(kind_) {

        case Kind::windows:
            return value_.windows_handle;

        case Kind::posix:
            return value_.posix_fd;

        case Kind::None:
            return NativeHandleType{};
    }

    return NativeHandleType{};
}



NativeHandleType HandleTypeImpl::get() const noexcept {

    return getHandle();
}




HandleTypeImpl& HandleTypeImpl::set(void* handle_) noexcept {

    value_.windows_handle = handle_;
    kind_          = Kind::windows;

    return *this;
}



HandleTypeImpl& HandleTypeImpl::set(int fd_) noexcept {

    value_.posix_fd = fd_;
    kind_           = Kind::posix;
    
    return *this;
}


HandleTypeImpl& HandleTypeImpl::operator=(void* handle_) noexcept {

    set(handle_);
    return *this;
}


HandleTypeImpl& HandleTypeImpl::operator=(int fd_) noexcept {

    set(fd_);
    return *this;
}


bool HandleTypeImpl::operator==(const HandleTypeImpl& other) const noexcept {

    bool condition_one = (kind_ == other.kind_);

    if(!condition_one)
        return false;

    bool condition_two;

    switch(kind_) {

        case Kind::windows:
            condition_two = value_.windows_handle == other.value_.windows_handle;
            break;

        case Kind::posix:
            condition_two = value_.posix_fd == other.value_.posix_fd;
            break;

        case Kind::None:
            condition_two = true;
            break;
    }


    return condition_one && condition_two;
}



bool HandleTypeImpl::operator!=(const HandleTypeImpl& other) const noexcept {

    return !((*this) == other);
}



HandleTypeImpl& HandleTypeImpl::clear() noexcept {

    value_ = Value{};
    kind_  = Kind::None;

    return *this;
}