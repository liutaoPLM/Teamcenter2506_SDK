// // Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2021.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

/**
    @file
    Helper methods that takes care of null checks returned by SM APIs
*/


#ifndef TEAMCENTER_BASE_UTILS_SM_ALLOC_HELPER_HXX
#define TEAMCENTER_BASE_UTILS_SM_ALLOC_HELPER_HXX

#include <cstdio>

#include <base_utils/libbase_utils_exports.h>


#define SM_ALLOC_PERSISTENT_ARRAY_S( type, count )      ( ( type* )Teamcenter::SmAllocHelper::SM_ALLOC_PERSISTENT_S( count * sizeof( type ) ) )
#define SM_CALLOC_PERSISTENT_ARRAY_S( type, count )     ( ( type* )Teamcenter::SmAllocHelper::SM_CALLOC_PERSISTENT_S( count, sizeof( type ) ) )


namespace Teamcenter
{

class BASE_UTILS_API SmAllocHelper
{

public:
    /**
       @returns
       <ul>
       <li>Pointer to allocated block of memory on success
       <li>NULL if @p nBytes is NULL.
       <li>Throws #BASE_UTILS_no_memory on failure if the registered error handler during SM_init does not throw exception
       </ul>
    */
    static void* SM_ALLOC_PERSISTENT_S( size_t nBytes );

    /**
       @returns
       <ul>
       <li>Pointer to allocated block of memory on success
       <li>NULL if @p nBytes is NULL.
       <li>Throws #BASE_UTILS_no_memory on failure if the registered error handler during SM_init does not throw exception
       </ul>
    */
    static void* SM_REALLOC_PERSISTENT_S( void* ptr, size_t nBytes );

    /**
       @returns
       <ul>
       <li>Pointer to allocated block of memory on success
       <li>NULL if @p nElements or @p elementSize is NULL.
       <li>Throws #BASE_UTILS_no_memory on failure if the registered error handler during SM_init does not throw exception
       </ul>
    */
    static void* SM_CALLOC_PERSISTENT_S( size_t nElements, size_t elementSize );
};

}


#include <base_utils/libbase_utils_undef.h>
#endif
