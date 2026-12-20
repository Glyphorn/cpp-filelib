

#ifndef FILE_OBJECT_H
#define FILE_OBJECT_H





#if CRUX_LINUX || CRUX_MAC || CRUX_IOS || CRUX_ANDROID

    using NativeChar = char;

    static constexpr NativeChar pathSeprator = '/';


#elif CRUX_WINDOWS

    using NativeChar = wchar_t;

    static constexpr NativeChar pathSeprator = L'\\';


#endif




#include "file_error.h"

#include <string>




using NativePathType = std::basic_string<NativeChar>;


struct Path {


    Path() noexcept = default;

    Path(const Path& other) noexcept = default;

    Path(Path&& other) noexcept = default;

    Path& operator=(const Path& other) noexcept = default;

    Path& operator=(Path&& other) noexcept = default;




    /* Utils */

    Path& clear() noexcept;

    std::string string() const noexcept;

    NativePathType nativeString() conse noexcept;



private:


    NativePathType pathName_{};
    
};



#endif