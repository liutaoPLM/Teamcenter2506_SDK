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

    This file contains the declaration for the Dispatch Library  Qfm0qcfmea

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libQfm0qcfmea

#if !defined(LIBQFM0QCFMEA) && !defined(IPLIB)
#   error IPLIB or LIBQFM0QCFMEA is not defined
#endif

/* Handwritten code should use QFM0QCFMEA_API, not QFM0QCFMEAEXPORT */

#define QFM0QCFMEA_API QFM0QCFMEAEXPORT

#if IPLIB==libQfm0qcfmea || defined(DEFINE_LIBQFM0QCFMEA_EXPORTS)
#   if defined(__lint)
#       define QFM0QCFMEAEXPORT       __export(Qfm0qcfmea)
#       define QFM0QCFMEAGLOBAL       extern __global(Qfm0qcfmea)
#       define QFM0QCFMEAPRIVATE      extern __private(Qfm0qcfmea)
#   elif defined(_WIN32)
#       define QFM0QCFMEAEXPORT       __declspec(dllexport)
#       define QFM0QCFMEAGLOBAL       extern __declspec(dllexport)
#       define QFM0QCFMEAPRIVATE      extern
#   else
#       define QFM0QCFMEAEXPORT
#       define QFM0QCFMEAGLOBAL       extern
#       define QFM0QCFMEAPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define QFM0QCFMEAEXPORT       __export(Qfm0qcfmea)
#       define QFM0QCFMEAGLOBAL       extern __global(Qfm0qcfmea)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define QFM0QCFMEAEXPORT      __declspec(dllimport)
#       define QFM0QCFMEAGLOBAL       extern __declspec(dllimport)
#   else
#       define QFM0QCFMEAEXPORT
#       define QFM0QCFMEAGLOBAL       extern
#   endif
#endif
