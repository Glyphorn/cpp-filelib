#ifndef FS_FILE_H
#define FS_FILE_H









struct File {


    

private:


    
    FileType M_file_type{FileType::None};
    path M_path;
    path M_absolute_path;

    
};



#endif