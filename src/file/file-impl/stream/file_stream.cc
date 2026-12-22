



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




void FileStream::set_cache_ptr(Byte* st, Byte* end, Byte* len) noexcept {

    cache_start_ = st;
    cache_end_ = end;
    cache_len_ = len;
}


void FileStream::set_lcache_ptr(Byte* st, Byte* end, Byte* len) noexcept {

    lcache_start_ = st;
    lcache_end_ = end;
    lcache_len_ = len;
}


void FileStream::null_cache_ptr() noexcept {


    cache_start_ = nullptr;
    cache_end_ = nullptr;
    cache_len_ = nullptr;
}


void FileStream::null_lcache_ptr() noexcept {

    lcache_start_ = nullptr;
    lcache_end_ = nullptr;
    lcache_len_ = nullptr;
}



void FileStream::clear_cache() noexcept {

    cache_len_ = cache_start_;
}



void FileStream::clear_lcache() noexcept {

    lcache_len_ = lcache_start_;
}




bool FileStream::is_valid_cache_ptr(Byte* ptr) const noexcept {

    if(is_cache_) {

        return ptr >= cache_start_ && ptr <= cache_len_;
    }

    return ptr >= lcache_start_ && ptr <= lcache_len_;
}
