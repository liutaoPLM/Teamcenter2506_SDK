//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Sse0slmserviceexecutionintegration

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libSse0slmserviceexecutionintegration

#if !defined(LIBSSE0SLMSERVICEEXECUTIONINTEGRATION) && !defined(IPLIB)
#   error IPLIB or LIBSSE0SLMSERVICEEXECUTIONINTEGRATION is not defined
#endif

/* Handwritten code should use SSE0SLMSERVICEEXECUTIONINTEGRATION_API, not SSE0SLMSERVICEEXECUTIONINTEGRATIONEXPORT */

#define SSE0SLMSERVICEEXECUTIONINTEGRATION_API SSE0SLMSERVICEEXECUTIONINTEGRATIONEXPORT

#if IPLIB==libSse0slmserviceexecutionintegration || defined(DEFINE_LIBSSE0SLMSERVICEEXECUTIONINTEGRATION_EXPORTS)
#   if defined(__lint)
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONEXPORT       __export(Sse0slmserviceexecutionintegration)
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONGLOBAL       extern __global(Sse0slmserviceexecutionintegration)
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONPRIVATE      extern __private(Sse0slmserviceexecutionintegration)
#   elif defined(_WIN32)
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONEXPORT       __declspec(dllexport)
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONGLOBAL       extern __declspec(dllexport)
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONPRIVATE      extern
#   else
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONEXPORT
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONGLOBAL       extern
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONEXPORT       __export(Sse0slmserviceexecutionintegration)
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONGLOBAL       extern __global(Sse0slmserviceexecutionintegration)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONEXPORT      __declspec(dllimport)
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONGLOBAL       extern __declspec(dllimport)
#   else
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONEXPORT
#       define SSE0SLMSERVICEEXECUTIONINTEGRATIONGLOBAL       extern
#   endif
#endif
