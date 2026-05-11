//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//e
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  pdm0plantdatamgmt

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libpdm0plantdatamgmt

#if !defined(LIBPDM0PLANTDATAMGMT) && !defined(IPLIB)
#   error IPLIB or LIBPDM0PLANTDATAMGMT is not defined
#endif

/* Handwritten code should use PDM0PLANTDATAMGMT_API, not PDM0PLANTDATAMGMTEXPORT */

#define PDM0PLANTDATAMGMT_API PDM0PLANTDATAMGMTEXPORT

#if IPLIB==libpdm0plantdatamgmt || defined(DEFINE_LIBPDM0PLANTDATAMGMT_EXPORTS)
#   if defined(__lint)
#       define PDM0PLANTDATAMGMTEXPORT       __export(pdm0plantdatamgmt)
#       define PDM0PLANTDATAMGMTGLOBAL       extern __global(pdm0plantdatamgmt)
#       define PDM0PLANTDATAMGMTPRIVATE      extern __private(pdm0plantdatamgmt)
#   elif defined(_WIN32)
#       define PDM0PLANTDATAMGMTEXPORT       __declspec(dllexport)
#       define PDM0PLANTDATAMGMTGLOBAL       extern __declspec(dllexport)
#       define PDM0PLANTDATAMGMTPRIVATE      extern
#   else
#       define PDM0PLANTDATAMGMTEXPORT
#       define PDM0PLANTDATAMGMTGLOBAL       extern
#       define PDM0PLANTDATAMGMTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define PDM0PLANTDATAMGMTEXPORT       __export(pdm0plantdatamgmt)
#       define PDM0PLANTDATAMGMTGLOBAL       extern __global(pdm0plantdatamgmt)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define PDM0PLANTDATAMGMTEXPORT      __declspec(dllimport)
#       define PDM0PLANTDATAMGMTGLOBAL       extern __declspec(dllimport)
#   else
#       define PDM0PLANTDATAMGMTEXPORT
#       define PDM0PLANTDATAMGMTGLOBAL       extern
#   endif
#endif
