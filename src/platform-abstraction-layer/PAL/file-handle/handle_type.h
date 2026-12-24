#ifndef HANDLER_TYPE_H
#define HANDLER_TYPE_H




#include "native_types.h"



struct HandleTypeImpl {

private:

    
    enum class Kind : unsigned {

        None, windows, posix,
    };
    
   union Value {

       void* windows_handle;
       int posix_fd; 
   };




public:

    HandleTypeImpl(void* handle_) noexcept;

    HandleTypeImpl(int fd_) noexcept;

    HandleTypeImpl(const HandleTypeImpl& other) noexcept;

    HandleTypeImpl(HandleTypeImpl&& other) noexcept;


    HandleTypeImpl& operator=(const HandleTypeImpl& other) noexcept;

    HandleTypeImpl& operator=(HandleTypeImpl&& other) noexcept; 

    

    NativeHandleType getHandle() const noexcept;

    NativeHandleType get() const noexcept;

    HandleTypeImpl& set(void* handle_) noexcept;

    HandleTypeImpl& set(int handle_) noexcept;



    HandleTypeImpl& operator=(void* handle_) noexcept;

    HandleTypeImpl& operator=(int handle_) noexcept;

    bool operator==(const HandleTypeImpl& other) const noexcept;

    bool operator!=(const HandleTypeImpl& other) const noexcept;

    HandleTypeImpl& clear() noexcept;
    

private:

    Value value_;
    Kind kind_;
    
};


using HandleType = HandleTypeImpl;

#endif