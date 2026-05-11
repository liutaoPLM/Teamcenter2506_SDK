//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Mfg0foundation

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libMfg0foundation

#if !defined(LIBMFG0FOUNDATION) && !defined(IPLIB)
#   error IPLIB or LIBMFG0FOUNDATION is not defined
#endif

/* Handwritten code should use MFG0FOUNDATION_API, not MFG0FOUNDATIONEXPORT */

#define MFG0FOUNDATION_API MFG0FOUNDATIONEXPORT

#if IPLIB==libMfg0foundation || defined(DEFINE_LIBMFG0FOUNDATION_EXPORTS)
#   if defined(__lint)
#       define MFG0FOUNDATIONEXPORT       __export(Mfg0foundation)
#       define MFG0FOUNDATIONGLOBAL       extern __global(Mfg0foundation)
#       define MFG0FOUNDATIONPRIVATE      extern __private(Mfg0foundation)
#   elif defined(_WIN32)
#       define MFG0FOUNDATIONEXPORT       __declspec(dllexport)
#       define MFG0FOUNDATIONGLOBAL       extern __declspec(dllexport)
#       define MFG0FOUNDATIONPRIVATE      extern
#   else
#       define MFG0FOUNDATIONEXPORT
#       define MFG0FOUNDATIONGLOBAL       extern
#       define MFG0FOUNDATIONPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define MFG0FOUNDATIONEXPORT       __export(Mfg0foundation)
#       define MFG0FOUNDATIONGLOBAL       extern __global(Mfg0foundation)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define MFG0FOUNDATIONEXPORT      __declspec(dllimport)
#       define MFG0FOUNDATIONGLOBAL       extern __declspec(dllimport)
#   else
#       define MFG0FOUNDATIONEXPORT
#       define MFG0FOUNDATIONGLOBAL       extern
#   endif
#endif
