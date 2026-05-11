//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Fgb0aw4gbom

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libFgb0aw4gbom

#if !defined(LIBFGB0AW4GBOM) && !defined(IPLIB)
#   error IPLIB or LIBFGB0AW4GBOM is not defined
#endif

/* Handwritten code should use FGB0AW4GBOM_API, not FGB0AW4GBOMEXPORT */

#define FGB0AW4GBOM_API FGB0AW4GBOMEXPORT

#if IPLIB==libFgb0aw4gbom || defined(DEFINE_LIBFGB0AW4GBOM_EXPORTS)
#   if defined(__lint)
#       define FGB0AW4GBOMEXPORT       __export(Fgb0aw4gbom)
#       define FGB0AW4GBOMGLOBAL       extern __global(Fgb0aw4gbom)
#       define FGB0AW4GBOMPRIVATE      extern __private(Fgb0aw4gbom)
#   elif defined(_WIN32)
#       define FGB0AW4GBOMEXPORT       __declspec(dllexport)
#       define FGB0AW4GBOMGLOBAL       extern __declspec(dllexport)
#       define FGB0AW4GBOMPRIVATE      extern
#   else
#       define FGB0AW4GBOMEXPORT
#       define FGB0AW4GBOMGLOBAL       extern
#       define FGB0AW4GBOMPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FGB0AW4GBOMEXPORT       __export(Fgb0aw4gbom)
#       define FGB0AW4GBOMGLOBAL       extern __global(Fgb0aw4gbom)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FGB0AW4GBOMEXPORT      __declspec(dllimport)
#       define FGB0AW4GBOMGLOBAL       extern __declspec(dllimport)
#   else
#       define FGB0AW4GBOMEXPORT
#       define FGB0AW4GBOMGLOBAL       extern
#   endif
#endif
