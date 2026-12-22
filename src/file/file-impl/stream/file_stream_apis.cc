



#include "file_stream.h"




void FileStream::clearCache() noexcept {

    if(is_cache_) {
        
    delete[] file_cache_;
    null_cache_ptr();
    is_cache_ = false;
    } else {

        clear_lcache();
    }
    
}





void FileStream::IMove(SizeType size_, RelativeOffset rel_off) noexcept {

    switch(rel_off) {

        case cur:

            IMove(size_);
            break;

        case beg:

            if(size_ < 0) {

                add(Warning::BadCursorPos);
                return;
            }
            
            I_cursor_ = size_;
            break;

        case end:

            if((size() + size_) < 0) {

                add(Warning::BadCursorPos);
                return;
            }
            
            I_cursor_ = size() + size_;
            break;
    }
}






void FileStream::IMove(SizeType size_) noexcept {

    if((I_cursor_ + size_) < 0) {

        add(Warning::BadCursorPos);
        return;
    }

    I_cursor_ += size_;
}




void FileStream::OMove(SizeType size_, RelativeOffset rel_off) noexcept {

    switch(rel_off) {

        case cur:

            OMove(size_);
            break;

        case beg:

            if((O_cursor_ + size_) < 0) {

                add(Warning::BadCursorPos);
                return;
            }
            
            O_cursor_ += size_;
            break;

        case end:

            if((size() + size_) < 0) {

                add(Warning::BadCursorPos);
                return;
            }
            
            O_cursor_ = size() + size_;
            break;
    }
}



void OMove(SizeType size_) noexcept {

    if((O_cursor_ + size_) < 0) {

        add(Warning::BadCursorPos);
        return;
    }

    O_cursor_ += size_;
}



SizeType FileStream::IPosition() const noexcept {

    return I_cursor_;
}



SizeType FileStream::OPosition() const noexcept {

    return O_cursor_;
}