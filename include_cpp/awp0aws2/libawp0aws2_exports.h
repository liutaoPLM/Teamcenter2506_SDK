//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  awp0aws2

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libawp0aws2

#if !defined(LIBAWP0AWS2) && !defined(IPLIB)
#   error IPLIB or LIBAWP0AWS2 is not defined
#endif

/* Handwritten code should use AWP0AWS2_API, not AWP0AWS2EXPORT */

#define AWP0AWS2_API AWP0AWS2EXPORT

#if IPLIB==libawp0aws2 || defined(DEFINE_LIBAWP0AWS2_EXPORTS)
#   if defined(__lint)
#       define AWP0AWS2EXPORT       __export(awp0aws2)
#       define AWP0AWS2GLOBAL       extern __global(awp0aws2)
#       define AWP0AWS2PRIVATE      extern __private(awp0aws2)
#   elif defined(_WIN32)
#       define AWP0AWS2EXPORT       __declspec(dllexport)
#       define AWP0AWS2GLOBAL       extern __declspec(dllexport)
#       define AWP0AWS2PRIVATE      extern
#   else
#       define AWP0AWS2EXPORT
#       define AWP0AWS2GLOBAL       extern
#       define AWP0AWS2PRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define AWP0AWS2EXPORT       __export(awp0aws2)
#       define AWP0AWS2GLOBAL       extern __global(awp0aws2)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define AWP0AWS2EXPORT      __declspec(dllimport)
#       define AWP0AWS2GLOBAL       extern __declspec(dllimport)
#   else
#       define AWP0AWS2EXPORT
#       define AWP0AWS2GLOBAL       extern
#   endif
#endif
