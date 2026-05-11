/**
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2023.
   Siemens Digital Industries Software.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

#ifndef ERROR_TYPES_H
#define ERROR_TYPES_H

/**
    Declared as int instead of enum so that the EMH ITK can use a C int type.
    #ERROR_store_ask function returns pointers into the existing stack. Given an enum, we can't simply cast
    #ERROR_severity_t away to an int, since the compiler can pick @c char or @c short or whatever.
*/
typedef int ERROR_severity_t;

#define ERROR_severity_information        1
#define ERROR_severity_warning            2
#define ERROR_severity_error              3
#define ERROR_severity_user_error         4
#define ERROR_severity_protect_mark       100

#endif
