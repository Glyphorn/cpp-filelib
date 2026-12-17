

#ifndef FILE_OBJECT_H
#define FILE_OBJECT_H





#if LINUX || MAC || IOS || ANDROID

    using NativeChar = char;

    static constexpr NativeChar pathSeprator = '/';


#if WINDOWS

    using NativeChar = wchar_t;

    static constexpr NativeChar pathSeprator = L'\\';


#endif




#include "file_error.h"

#include <string>




using NativePathType = std::basic_string<NativeChar>;


struct Path {


    Path() noexcept;

    Path(const Path& other) noexcept;

    Path(Path&& other) noexcept;

    Path& operator=(const Path& other) noexcept;

    Path& operator=(Path&& other) noexcept;




    /* Utils */

    void clear();

    std::string string();

    NativePathType nativeString();



private:


    NativePathType pathname_{};
    
};



#endif