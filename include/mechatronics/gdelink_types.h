/**
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2023.
   Siemens Digital Industries Software.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
    @brief GDELink constants
*/

#ifndef GDELINK_TYPES_H_INCLUDED
#define GDELINK_TYPES_H_INCLUDED

#include <common/tcdefs.h>

#define GDELINK_CLASS_NAME          "GeneralDesignElementLink"
#define GDELINK_TYPE_NAME           GDELINK_CLASS_NAME
#define GDELINK_STORAGE_CLASS_NAME  "GDELinkStorage"
#define GDELINK_STORAGE_TYPE_NAME   GDELINK_STORAGE_CLASS_NAME

/**
    Preference for GDELink type used when creating a new connection without an explicit given type
*/
#define GDELINK_DEFAULT_TYPE        "GDELink_default_type"

/**
    The default Out of The Box GDELink type for creating a new connection
*/
#define TC_LINK                     "TC_Link"

#endif
