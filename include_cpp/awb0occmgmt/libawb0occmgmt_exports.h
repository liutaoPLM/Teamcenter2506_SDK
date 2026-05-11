//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  awb0occmgmt

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libawb0occmgmt

#if !defined(LIBAWB0OCCMGMT) && !defined(IPLIB)
#   error IPLIB or LIBAWB0OCCMGMT is not defined
#endif

/* Handwritten code should use AWB0OCCMGMT_API, not AWB0OCCMGMTEXPORT */

#define AWB0OCCMGMT_API AWB0OCCMGMTEXPORT

#if IPLIB==libawb0occmgmt || defined(DEFINE_LIBAWB0OCCMGMT_EXPORTS)
#   if defined(__lint)
#       define AWB0OCCMGMTEXPORT       __export(awb0occmgmt)
#       define AWB0OCCMGMTGLOBAL       extern __global(awb0occmgmt)
#       define AWB0OCCMGMTPRIVATE      extern __private(awb0occmgmt)
#   elif defined(_WIN32)
#       define AWB0OCCMGMTEXPORT       __declspec(dllexport)
#       define AWB0OCCMGMTGLOBAL       extern __declspec(dllexport)
#       define AWB0OCCMGMTPRIVATE      extern
#   else
#       define AWB0OCCMGMTEXPORT
#       define AWB0OCCMGMTGLOBAL       extern
#       define AWB0OCCMGMTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define AWB0OCCMGMTEXPORT       __export(awb0occmgmt)
#       define AWB0OCCMGMTGLOBAL       extern __global(awb0occmgmt)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define AWB0OCCMGMTEXPORT      __declspec(dllimport)
#       define AWB0OCCMGMTGLOBAL       extern __declspec(dllimport)
#   else
#       define AWB0OCCMGMTEXPORT
#       define AWB0OCCMGMTGLOBAL       extern
#   endif
#endif
