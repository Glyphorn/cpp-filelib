#ifndef FILE_HANDLER_H
#define FILE_HANDLER_H




#include "offset.h"





struct FileStream : public FileHandler {


protected:



    SizeType align_64kb(SizeType offset) const noexcept; /* align offset with down 64kb */

    int init_cache(bool throw_ = false);
    /* initialization of cache */

    void set_cache_ptr(Byte* st, Byte* end, Byte* len) noexcept;

    void set_lcache_ptr(Byte* st, Byte* end, Byte* len) noexcept;

    void null_cache_ptr() noexcept;

    void clear_cache() noexcept;

    void clear_lcache() noexcept;

    bool is_valid_cache_ptr(void* ptr) const noexcept;

    bool is_chunk_cached(const SizeType file_offset) const noexcept;

    int sync_cache();

    int refresh_cache(); 
    


public:


    void clearCache() noexcept;

    void flushCache();

    void diskFlush();

    void hardFlush();

    bool dirtyCache();

    bool markDirty();

    void IMove(SizeType size, RelativeOffset rel_off) noexcept;

    void IMove(SizeType size) noexcept;

    void OMove(SizeType size, RelativeOffset rel_off) noexcept;

    void OMove(SizeType size) noexcept;

    SizeType IPosition() const noexcept;

    SizeType OPosition() const noexcept;


    

    
protected:


    constexpr USizeType local_cache_size_ = 500; /* small local buffer size 500 bytes */

    
    constexpr USizeType cache_size_ = 64 * 1024; /* file buffer cache size 64 kb */

    static constexpr USizeType required_alignment_;

    
    Byte local_cache_[local_cache_size_];
    
    Byte* lcache_start_ = local_cache_;
    Byte* lcache_end_ = local_cache_ + local_cache_size_;
    Byte* lcache_len_ = lcache_start_;


    
    Byte* file_cache_ = nullptr;
    
    Byte* cache_start_ = nullptr;
    Byte* cache_end_ = nullptr;
    Byte* cache_len_ = nullptr;
    
    bool is_cache_ = false;


    bool is_dirty_cache_ = false;



    SizeType I_cursor_ = 0;
    SizeType O_cursor_ = 0;

    
};








#endif