
#define ERRMSG(err, msg) \
\
case Error::err:\
\
return msg;



#define WARNMSG(warning, msg) \
\
case Warning::warning:\
\
return msg;



#define ERROR_LIST \
const char* GlobalErrorMessage(Error error) noexcept {\
\
    switch(error) {



#define END } return "Unknown"}


#define WARNING_LIST \
const char* GlobalWarningMessage(Warning warning) noexcept {\
\
    switch(warning) {



