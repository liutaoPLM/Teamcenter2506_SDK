/**
 *  Copyright 2022 Siemens Digital Industries Software
 *  Copyright 2022.
 *  Siemens Product Lifecycle Management Software Inc.
 *  All Rights Reserved.
 *  Copyright 2022 Siemens Digital Industries Software
 */

/**
 *  @file
 *
 *  This header defines the ITK interface to fetch the value of a given functionality flag.
 *  A functionality flag is any environment variable with a value of true or false, and is
 *  used to control functional behavior.
 */


#ifndef TC_FLAGS_H
#define TC_FLAGS_H

#include <tc/libtc_exports.h>

#ifdef __cplusplus
    extern "C" {
#endif


/**
    Retrieves the value of a functionality flag based on whether a flag exists or not 
    for @p flag_name.
    <br\>If the flag exists for @p flag_name and has true value, it returns true as 
    @p flag_value. Else, it returns false as @p flag_value. 

    @returns
    <ul>
    <li>#ITK_ok on success.
    </ul>
 */

extern TC_API int TC_ask_functionality_flag_value (
    const char* flag_name,     /**< (I) Name of the functionality flag */
    logical*    flag_value     /**< (O) Flag value */
    );


#ifdef __cplusplus
}
#endif

#include <tc/libtc_undef.h>
#endif
