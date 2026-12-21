#ifndef FILE_HANDLER_H
#define FILE_HANDLER_H




struct FileStream {


protected:



    SizeType align_64kb(SizeType offset) const noexcept; /* align offset with down 64kb */

    int init_cache(bool throw_ = false);
    /* initialization of cache */

    void set_cache_ptr(Byte* st, Byte* end, Byte* cur) noexcept;


public:



protected:


    constexpr USizeType small_buffer_size_ = 500; /* small local buffer size 500 bytes */

    
    constexpr USizeType cache_size_ = 64 * 1024; /* file buffer cache size 64 kb */

    static constexpr USizeType required_alignment_;

    
    Byte small_buffer_[small_buffer_size_];
    Byte* small_buff_start_ptr_ = small_buffer_;
    Byte* small_buff_cur_ptr_ = small_buff_stptr_;
    Byte* small_buff_end_ptr_ = small_buff_startptr_ + small_buffer_size_;


    
    Byte* file_cache_ = nullptr;
    
    Byte* cache_start_ = nullptr;
    Byte* cache_end_ = nullptr;
    Byte* cache_cur_ = nullptr;
    
    bool is_cache_ = false;

    
};








#endif