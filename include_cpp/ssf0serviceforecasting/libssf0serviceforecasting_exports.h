//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  ssf0serviceforecasting

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libssf0serviceforecasting

#if !defined(LIBSSF0SERVICEFORECASTING) && !defined(IPLIB)
#   error IPLIB or LIBSSF0SERVICEFORECASTING is not defined
#endif

/* Handwritten code should use SSF0SERVICEFORECASTING_API, not SSF0SERVICEFORECASTINGEXPORT */

#define SSF0SERVICEFORECASTING_API SSF0SERVICEFORECASTINGEXPORT

#if IPLIB==libssf0serviceforecasting || defined(DEFINE_LIBSSF0SERVICEFORECASTING_EXPORTS)
#   if defined(__lint)
#       define SSF0SERVICEFORECASTINGEXPORT       __export(ssf0serviceforecasting)
#       define SSF0SERVICEFORECASTINGGLOBAL       extern __global(ssf0serviceforecasting)
#       define SSF0SERVICEFORECASTINGPRIVATE      extern __private(ssf0serviceforecasting)
#   elif defined(_WIN32)
#       define SSF0SERVICEFORECASTINGEXPORT       __declspec(dllexport)
#       define SSF0SERVICEFORECASTINGGLOBAL       extern __declspec(dllexport)
#       define SSF0SERVICEFORECASTINGPRIVATE      extern
#   else
#       define SSF0SERVICEFORECASTINGEXPORT
#       define SSF0SERVICEFORECASTINGGLOBAL       extern
#       define SSF0SERVICEFORECASTINGPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define SSF0SERVICEFORECASTINGEXPORT       __export(ssf0serviceforecasting)
#       define SSF0SERVICEFORECASTINGGLOBAL       extern __global(ssf0serviceforecasting)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define SSF0SERVICEFORECASTINGEXPORT      __declspec(dllimport)
#       define SSF0SERVICEFORECASTINGGLOBAL       extern __declspec(dllimport)
#   else
#       define SSF0SERVICEFORECASTINGEXPORT
#       define SSF0SERVICEFORECASTINGGLOBAL       extern
#   endif
#endif
