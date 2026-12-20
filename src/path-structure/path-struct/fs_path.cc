





#include "fs_path.h"


Path& Path::clear() noexcept {

    pathName_ = NativePathType{};
    return *this;
}