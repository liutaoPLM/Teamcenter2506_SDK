//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Fnd0Calm

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libFnd0Calm

#if !defined(LIBFND0CALM) && !defined(IPLIB)
#   error IPLIB or LIBFND0CALM is not defined
#endif

/* Handwritten code should use FND0CALM_API, not FND0CALMEXPORT */

#define FND0CALM_API FND0CALMEXPORT

#if IPLIB==libFnd0Calm || defined(DEFINE_LIBFND0CALM_EXPORTS)
#   if defined(__lint)
#       define FND0CALMEXPORT       __export(Fnd0Calm)
#       define FND0CALMGLOBAL       extern __global(Fnd0Calm)
#       define FND0CALMPRIVATE      extern __private(Fnd0Calm)
#   elif defined(_WIN32)
#       define FND0CALMEXPORT       __declspec(dllexport)
#       define FND0CALMGLOBAL       extern __declspec(dllexport)
#       define FND0CALMPRIVATE      extern
#   else
#       define FND0CALMEXPORT
#       define FND0CALMGLOBAL       extern
#       define FND0CALMPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FND0CALMEXPORT       __export(Fnd0Calm)
#       define FND0CALMGLOBAL       extern __global(Fnd0Calm)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FND0CALMEXPORT      __declspec(dllimport)
#       define FND0CALMGLOBAL       extern __declspec(dllimport)
#   else
#       define FND0CALMEXPORT
#       define FND0CALMGLOBAL       extern
#   endif
#endif
