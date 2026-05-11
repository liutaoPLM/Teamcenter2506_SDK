//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Swp0simparamaw

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libSwp0simparamaw

#if !defined(LIBSWP0SIMPARAMAW) && !defined(IPLIB)
#   error IPLIB or LIBSWP0SIMPARAMAW is not defined
#endif

/* Handwritten code should use SWP0SIMPARAMAW_API, not SWP0SIMPARAMAWEXPORT */

#define SWP0SIMPARAMAW_API SWP0SIMPARAMAWEXPORT

#if IPLIB==libSwp0simparamaw || defined(DEFINE_LIBSWP0SIMPARAMAW_EXPORTS)
#   if defined(__lint)
#       define SWP0SIMPARAMAWEXPORT       __export(Swp0simparamaw)
#       define SWP0SIMPARAMAWGLOBAL       extern __global(Swp0simparamaw)
#       define SWP0SIMPARAMAWPRIVATE      extern __private(Swp0simparamaw)
#   elif defined(_WIN32)
#       define SWP0SIMPARAMAWEXPORT       __declspec(dllexport)
#       define SWP0SIMPARAMAWGLOBAL       extern __declspec(dllexport)
#       define SWP0SIMPARAMAWPRIVATE      extern
#   else
#       define SWP0SIMPARAMAWEXPORT
#       define SWP0SIMPARAMAWGLOBAL       extern
#       define SWP0SIMPARAMAWPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define SWP0SIMPARAMAWEXPORT       __export(Swp0simparamaw)
#       define SWP0SIMPARAMAWGLOBAL       extern __global(Swp0simparamaw)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define SWP0SIMPARAMAWEXPORT      __declspec(dllimport)
#       define SWP0SIMPARAMAWGLOBAL       extern __declspec(dllimport)
#   else
#       define SWP0SIMPARAMAWEXPORT
#       define SWP0SIMPARAMAWGLOBAL       extern
#   endif
#endif
