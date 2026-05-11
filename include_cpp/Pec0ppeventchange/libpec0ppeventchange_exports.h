//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Pec0ppeventchange

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libPec0ppeventchange

#if !defined(LIBPEC0PPEVENTCHANGE) && !defined(IPLIB)
#   error IPLIB or LIBPEC0PPEVENTCHANGE is not defined
#endif

/* Handwritten code should use PEC0PPEVENTCHANGE_API, not PEC0PPEVENTCHANGEEXPORT */

#define PEC0PPEVENTCHANGE_API PEC0PPEVENTCHANGEEXPORT

#if IPLIB==libPec0ppeventchange || defined(DEFINE_LIBPEC0PPEVENTCHANGE_EXPORTS)
#   if defined(__lint)
#       define PEC0PPEVENTCHANGEEXPORT       __export(Pec0ppeventchange)
#       define PEC0PPEVENTCHANGEGLOBAL       extern __global(Pec0ppeventchange)
#       define PEC0PPEVENTCHANGEPRIVATE      extern __private(Pec0ppeventchange)
#   elif defined(_WIN32)
#       define PEC0PPEVENTCHANGEEXPORT       __declspec(dllexport)
#       define PEC0PPEVENTCHANGEGLOBAL       extern __declspec(dllexport)
#       define PEC0PPEVENTCHANGEPRIVATE      extern
#   else
#       define PEC0PPEVENTCHANGEEXPORT
#       define PEC0PPEVENTCHANGEGLOBAL       extern
#       define PEC0PPEVENTCHANGEPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define PEC0PPEVENTCHANGEEXPORT       __export(Pec0ppeventchange)
#       define PEC0PPEVENTCHANGEGLOBAL       extern __global(Pec0ppeventchange)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define PEC0PPEVENTCHANGEEXPORT      __declspec(dllimport)
#       define PEC0PPEVENTCHANGEGLOBAL       extern __declspec(dllimport)
#   else
#       define PEC0PPEVENTCHANGEEXPORT
#       define PEC0PPEVENTCHANGEGLOBAL       extern
#   endif
#endif
