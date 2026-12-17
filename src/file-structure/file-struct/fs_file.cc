



#include "fs_file.h"









bool File::operator!() const noexcept {

    return hasError();
}





bool File::operator~() const noexcept {

    return hasError() || hasWarning();
}




File::operator bool() const noexcept {

    return good();
}



bool File::good() const noexcept {

    return !(~(*this));
}