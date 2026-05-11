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

    This file contains the declaration for the Dispatch Library  Aqc0qcmaw

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libAqc0qcmaw

#if !defined(LIBAQC0QCMAW) && !defined(IPLIB)
#   error IPLIB or LIBAQC0QCMAW is not defined
#endif

/* Handwritten code should use AQC0QCMAW_API, not AQC0QCMAWEXPORT */

#define AQC0QCMAW_API AQC0QCMAWEXPORT

#if IPLIB==libAqc0qcmaw || defined(DEFINE_LIBAQC0QCMAW_EXPORTS)
#   if defined(__lint)
#       define AQC0QCMAWEXPORT       __export(Aqc0qcmaw)
#       define AQC0QCMAWGLOBAL       extern __global(Aqc0qcmaw)
#       define AQC0QCMAWPRIVATE      extern __private(Aqc0qcmaw)
#   elif defined(_WIN32)
#       define AQC0QCMAWEXPORT       __declspec(dllexport)
#       define AQC0QCMAWGLOBAL       extern __declspec(dllexport)
#       define AQC0QCMAWPRIVATE      extern
#   else
#       define AQC0QCMAWEXPORT
#       define AQC0QCMAWGLOBAL       extern
#       define AQC0QCMAWPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define AQC0QCMAWEXPORT       __export(Aqc0qcmaw)
#       define AQC0QCMAWGLOBAL       extern __global(Aqc0qcmaw)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define AQC0QCMAWEXPORT      __declspec(dllimport)
#       define AQC0QCMAWGLOBAL       extern __declspec(dllimport)
#   else
#       define AQC0QCMAWEXPORT
#       define AQC0QCMAWGLOBAL       extern
#   endif
#endif
