#ifndef FS_FILE_H
#define FS_FILE_H









struct File {


    

private:


    
    FileType file_type_{FileType::None};
    PathType path_;
    PathType absolute_path_;

    
};



#endif