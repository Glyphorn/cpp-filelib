



#include "file_stream.h"




FileStream::required_alignment_ = 64 * 1024;


SizeType FileStream::align_64kb(SizeType offset) const noexcept {

    if(offset < 0)
        return -1;

    return offset & ~(required_alignment_ - 1);
    
}




int FileStream::init_cache(bool throw_) {

    if(is_cache_)
        return -1;

    if(!throw_) {

    try {
        file_cache_ = new Byte[cache_size_];
        
    } catch(...) {

        return -2;
    }
    } else {
        
    file_cache_ = new Byte[cache_size_];
    }

    set_cache_ptr(file_cache_, file_cache_ + cache_size_, file_cache_);
    
    is_cache_ = true;
    
    return 0;
    
}




void FileStream::set_cache_ptr(Byte* st, Byte* end, Byte* cur) noexcept {

    cache_start_ = st;
    cache_end_ = end;
    cache_cur_ = cur;
}


