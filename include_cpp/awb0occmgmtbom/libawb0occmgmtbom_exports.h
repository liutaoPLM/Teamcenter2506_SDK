//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  awb0occmgmtbom

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libawb0occmgmtbom

#if !defined(LIBAWB0OCCMGMTBOM) && !defined(IPLIB)
#   error IPLIB or LIBAWB0OCCMGMTBOM is not defined
#endif

/* Handwritten code should use AWB0OCCMGMTBOM_API, not AWB0OCCMGMTBOMEXPORT */

#define AWB0OCCMGMTBOM_API AWB0OCCMGMTBOMEXPORT

#if IPLIB==libawb0occmgmtbom || defined(DEFINE_LIBAWB0OCCMGMTBOM_EXPORTS)
#   if defined(__lint)
#       define AWB0OCCMGMTBOMEXPORT       __export(awb0occmgmtbom)
#       define AWB0OCCMGMTBOMGLOBAL       extern __global(awb0occmgmtbom)
#       define AWB0OCCMGMTBOMPRIVATE      extern __private(awb0occmgmtbom)
#   elif defined(_WIN32)
#       define AWB0OCCMGMTBOMEXPORT       __declspec(dllexport)
#       define AWB0OCCMGMTBOMGLOBAL       extern __declspec(dllexport)
#       define AWB0OCCMGMTBOMPRIVATE      extern
#   else
#       define AWB0OCCMGMTBOMEXPORT
#       define AWB0OCCMGMTBOMGLOBAL       extern
#       define AWB0OCCMGMTBOMPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define AWB0OCCMGMTBOMEXPORT       __export(awb0occmgmtbom)
#       define AWB0OCCMGMTBOMGLOBAL       extern __global(awb0occmgmtbom)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define AWB0OCCMGMTBOMEXPORT      __declspec(dllimport)
#       define AWB0OCCMGMTBOMGLOBAL       extern __declspec(dllimport)
#   else
#       define AWB0OCCMGMTBOMEXPORT
#       define AWB0OCCMGMTBOMGLOBAL       extern
#   endif
#endif
