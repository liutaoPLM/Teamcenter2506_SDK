//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Fgd0aw4gdesign

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libFgd0aw4gdesign

#if !defined(LIBFGD0AW4GDESIGN) && !defined(IPLIB)
#   error IPLIB or LIBFGD0AW4GDESIGN is not defined
#endif

/* Handwritten code should use FGD0AW4GDESIGN_API, not FGD0AW4GDESIGNEXPORT */

#define FGD0AW4GDESIGN_API FGD0AW4GDESIGNEXPORT

#if IPLIB==libFgd0aw4gdesign || defined(DEFINE_LIBFGD0AW4GDESIGN_EXPORTS)
#   if defined(__lint)
#       define FGD0AW4GDESIGNEXPORT       __export(Fgd0aw4gdesign)
#       define FGD0AW4GDESIGNGLOBAL       extern __global(Fgd0aw4gdesign)
#       define FGD0AW4GDESIGNPRIVATE      extern __private(Fgd0aw4gdesign)
#   elif defined(_WIN32)
#       define FGD0AW4GDESIGNEXPORT       __declspec(dllexport)
#       define FGD0AW4GDESIGNGLOBAL       extern __declspec(dllexport)
#       define FGD0AW4GDESIGNPRIVATE      extern
#   else
#       define FGD0AW4GDESIGNEXPORT
#       define FGD0AW4GDESIGNGLOBAL       extern
#       define FGD0AW4GDESIGNPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FGD0AW4GDESIGNEXPORT       __export(Fgd0aw4gdesign)
#       define FGD0AW4GDESIGNGLOBAL       extern __global(Fgd0aw4gdesign)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FGD0AW4GDESIGNEXPORT      __declspec(dllimport)
#       define FGD0AW4GDESIGNGLOBAL       extern __declspec(dllimport)
#   else
#       define FGD0AW4GDESIGNEXPORT
#       define FGD0AW4GDESIGNGLOBAL       extern
#   endif
#endif
