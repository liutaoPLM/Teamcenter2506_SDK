//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2020.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Awp0reqmgmt

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libAwp0reqmgmt

#if !defined(LIBAWP0REQMGMT) && !defined(IPLIB)
#   error IPLIB or LIBAWP0REQMGMT is not defined
#endif

/* Handwritten code should use AWP0REQMGMT_API, not AWP0REQMGMTEXPORT */

#define AWP0REQMGMT_API AWP0REQMGMTEXPORT

#if IPLIB==libAwp0reqmgmt || defined(LIBAWP0REQMGMT)
#   if defined(__lint)
#       define AWP0REQMGMTEXPORT       __export(Awp0reqmgmt)
#       define AWP0REQMGMTGLOBAL       extern __global(Awp0reqmgmt)
#       define AWP0REQMGMTPRIVATE      extern __private(Awp0reqmgmt)
#   elif defined(_WIN32)
#       define AWP0REQMGMTEXPORT       __declspec(dllexport)
#       define AWP0REQMGMTGLOBAL       extern __declspec(dllexport)
#       define AWP0REQMGMTPRIVATE      extern
#   else
#       define AWP0REQMGMTEXPORT
#       define AWP0REQMGMTGLOBAL       extern
#       define AWP0REQMGMTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define AWP0REQMGMTEXPORT       __export(Awp0reqmgmt)
#       define AWP0REQMGMTGLOBAL       extern __global(Awp0reqmgmt)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define AWP0REQMGMTEXPORT      __declspec(dllimport)
#       define AWP0REQMGMTGLOBAL       extern __declspec(dllimport)
#   else
#       define AWP0REQMGMTEXPORT
#       define AWP0REQMGMTGLOBAL       extern
#   endif
#endif
