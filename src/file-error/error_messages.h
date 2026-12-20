#ifndef ERROR_MESSAGES_H
#define ERROR_MESSAGE_H


/*

struct ErrorMap {

    Error error = Error::None;
    const char* message;
};



struct WarningMap {

    Warning warning = Warning::None;
    const char* message;
};

*/



const char* GlobalErrorMessage(Error error) const noexcept;



const char* GlobalWarningMessage(Warning warning) const noexcept;






#endif