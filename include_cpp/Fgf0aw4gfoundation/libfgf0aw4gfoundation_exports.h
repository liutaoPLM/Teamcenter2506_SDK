//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Fgf0aw4gfoundation

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libFgf0aw4gfoundation

#if !defined(LIBFGF0AW4GFOUNDATION) && !defined(IPLIB)
#   error IPLIB or LIBFGF0AW4GFOUNDATION is not defined
#endif

/* Handwritten code should use FGF0AW4GFOUNDATION_API, not FGF0AW4GFOUNDATIONEXPORT */

#define FGF0AW4GFOUNDATION_API FGF0AW4GFOUNDATIONEXPORT

#if IPLIB==libFgf0aw4gfoundation || defined(DEFINE_LIBFGF0AW4GFOUNDATION_EXPORTS)
#   if defined(__lint)
#       define FGF0AW4GFOUNDATIONEXPORT       __export(Fgf0aw4gfoundation)
#       define FGF0AW4GFOUNDATIONGLOBAL       extern __global(Fgf0aw4gfoundation)
#       define FGF0AW4GFOUNDATIONPRIVATE      extern __private(Fgf0aw4gfoundation)
#   elif defined(_WIN32)
#       define FGF0AW4GFOUNDATIONEXPORT       __declspec(dllexport)
#       define FGF0AW4GFOUNDATIONGLOBAL       extern __declspec(dllexport)
#       define FGF0AW4GFOUNDATIONPRIVATE      extern
#   else
#       define FGF0AW4GFOUNDATIONEXPORT
#       define FGF0AW4GFOUNDATIONGLOBAL       extern
#       define FGF0AW4GFOUNDATIONPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FGF0AW4GFOUNDATIONEXPORT       __export(Fgf0aw4gfoundation)
#       define FGF0AW4GFOUNDATIONGLOBAL       extern __global(Fgf0aw4gfoundation)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FGF0AW4GFOUNDATIONEXPORT      __declspec(dllimport)
#       define FGF0AW4GFOUNDATIONGLOBAL       extern __declspec(dllimport)
#   else
#       define FGF0AW4GFOUNDATIONEXPORT
#       define FGF0AW4GFOUNDATIONGLOBAL       extern
#   endif
#endif
