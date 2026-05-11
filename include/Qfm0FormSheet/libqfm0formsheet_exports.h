//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2020.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  libQfm0FormSheet

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libQfm0FormSheet

#if !defined(LIBQFM0FORMSHEET) && !defined(IPLIB)
#   error IPLIB or LIBQFM0FORMSHEET is not defined
#endif

/* Handwritten code should use QFM0FORMSHEET_API, not QFM0FORMSHEETEXPORT */

#define QFM0FORMSHEET_API QFM0FORMSHEETEXPORT

#if IPLIB==libQfm0FormSheet || defined(LIBQFM0FORMSHEET)
#   if defined(__lint)
#       define QFM0FORMSHEETEXPORT       __export(Qfm0FormSheet)
#       define QFM0FORMSHEETGLOBAL       extern __global(Qfm0FormSheet)
#       define QFM0FORMSHEETPRIVATE      extern __private(Qfm0FormSheet)
#   elif defined(_WIN32)
#       define QFM0FORMSHEETEXPORT       __declspec(dllexport)
#       define QFM0FORMSHEETGLOBAL       extern __declspec(dllexport)
#       define QFM0FORMSHEETPRIVATE      extern
#   else
#       define QFM0FORMSHEETEXPORT
#       define QFM0FORMSHEETGLOBAL       extern
#       define QFM0FORMSHEETPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define QFM0FORMSHEETEXPORT       __export(Qfm0FormSheet)
#       define QFM0FORMSHEETGLOBAL       extern __global(Qfm0FormSheet)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define QFM0FORMSHEETEXPORT      __declspec(dllimport)
#       define QFM0FORMSHEETGLOBAL       extern __declspec(dllimport)
#   else
#       define QFM0FORMSHEETEXPORT
#       define QFM0FORMSHEETGLOBAL       extern
#   endif
#endif
