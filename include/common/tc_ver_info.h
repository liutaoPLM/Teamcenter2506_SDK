// @<COPYRIGHT>@
// ==================================================
// Copyright 2025.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// @<COPYRIGHT>@

/*==============================================================================
File description:
    Definitions of constants for version information that can be shared
    between Windows resource files and source files. This file must be very simple
    as it needs to go through the RC version of the preprocessor which
    can't stringize things so we need both integer and string
    constants. Source files must actually verify these match at run time.

==============================================================================*/

#ifndef INCLUDE_TC_VER_INFO_H_INCLUDED
#define INCLUDE_TC_VER_INFO_H_INCLUDED

#define TC_LEGAL_COPYRIGHT      "Copyright 2025. All Rights Reserved."
#define TC_PRODUCT_NAME         "Teamcenter"

#define TC_MAJOR_VERSION        2506
#define TC_MINOR_VERSION        
#define TC_MAINTENANCE_VERSION  
#define TC_BUILD_NUMBER         2025100200

// 2312 changes
#define TC_GENERAL_UPDATE       4
#define TC_CUSTOMER_UPDATE      0

#define TC_DISPLAY_VERSION      "2506.0004(2025100200)"

#define TC_BASELINE_INCREMENTATION 00
//The string must always be a valid directory name for Unix AND NT.
//So no special characters in there.
//For more information, check its usage
#define TC_VERSION_STRING       "V2506.0004.2025100200"

#endif // INCLUDE_TC_VER_INFO_H_INCLUDED
