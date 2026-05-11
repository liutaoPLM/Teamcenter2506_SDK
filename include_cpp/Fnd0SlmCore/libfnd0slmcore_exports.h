//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Fnd0SlmCore

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libFnd0SlmCore

#if !defined(LIBFND0SLMCORE) && !defined(IPLIB)
#   error IPLIB or LIBFND0SLMCORE is not defined
#endif

/* Handwritten code should use FND0SLMCORE_API, not FND0SLMCOREEXPORT */

#define FND0SLMCORE_API FND0SLMCOREEXPORT

#if IPLIB==libFnd0SlmCore || defined(DEFINE_LIBFND0SLMCORE_EXPORTS)
#   if defined(__lint)
#       define FND0SLMCOREEXPORT       __export(Fnd0SlmCore)
#       define FND0SLMCOREGLOBAL       extern __global(Fnd0SlmCore)
#       define FND0SLMCOREPRIVATE      extern __private(Fnd0SlmCore)
#   elif defined(_WIN32)
#       define FND0SLMCOREEXPORT       __declspec(dllexport)
#       define FND0SLMCOREGLOBAL       extern __declspec(dllexport)
#       define FND0SLMCOREPRIVATE      extern
#   else
#       define FND0SLMCOREEXPORT
#       define FND0SLMCOREGLOBAL       extern
#       define FND0SLMCOREPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FND0SLMCOREEXPORT       __export(Fnd0SlmCore)
#       define FND0SLMCOREGLOBAL       extern __global(Fnd0SlmCore)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FND0SLMCOREEXPORT      __declspec(dllimport)
#       define FND0SLMCOREGLOBAL       extern __declspec(dllimport)
#   else
#       define FND0SLMCOREEXPORT
#       define FND0SLMCOREGLOBAL       extern
#   endif
#endif
