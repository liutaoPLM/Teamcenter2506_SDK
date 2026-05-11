//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  sci0imdsintegration

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libsci0imdsintegration

#if !defined(LIBSCI0IMDSINTEGRATION) && !defined(IPLIB)
#   error IPLIB or LIBSCI0IMDSINTEGRATION is not defined
#endif

/* Handwritten code should use SCI0IMDSINTEGRATION_API, not SCI0IMDSINTEGRATIONEXPORT */

#define SCI0IMDSINTEGRATION_API SCI0IMDSINTEGRATIONEXPORT

#if IPLIB==libsci0imdsintegration || defined(DEFINE_LIBSCI0IMDSINTEGRATION_EXPORTS)
#   if defined(__lint)
#       define SCI0IMDSINTEGRATIONEXPORT       __export(sci0imdsintegration)
#       define SCI0IMDSINTEGRATIONGLOBAL       extern __global(sci0imdsintegration)
#       define SCI0IMDSINTEGRATIONPRIVATE      extern __private(sci0imdsintegration)
#   elif defined(_WIN32)
#       define SCI0IMDSINTEGRATIONEXPORT       __declspec(dllexport)
#       define SCI0IMDSINTEGRATIONGLOBAL       extern __declspec(dllexport)
#       define SCI0IMDSINTEGRATIONPRIVATE      extern
#   else
#       define SCI0IMDSINTEGRATIONEXPORT
#       define SCI0IMDSINTEGRATIONGLOBAL       extern
#       define SCI0IMDSINTEGRATIONPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define SCI0IMDSINTEGRATIONEXPORT       __export(sci0imdsintegration)
#       define SCI0IMDSINTEGRATIONGLOBAL       extern __global(sci0imdsintegration)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define SCI0IMDSINTEGRATIONEXPORT      __declspec(dllimport)
#       define SCI0IMDSINTEGRATIONGLOBAL       extern __declspec(dllimport)
#   else
#       define SCI0IMDSINTEGRATIONEXPORT
#       define SCI0IMDSINTEGRATIONGLOBAL       extern
#   endif
#endif
