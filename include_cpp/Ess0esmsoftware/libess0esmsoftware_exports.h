//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Ess0esmsoftware

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libEss0esmsoftware

#if !defined(LIBESS0ESMSOFTWARE) && !defined(IPLIB)
#   error IPLIB or LIBESS0ESMSOFTWARE is not defined
#endif

/* Handwritten code should use ESS0ESMSOFTWARE_API, not ESS0ESMSOFTWAREEXPORT */

#define ESS0ESMSOFTWARE_API ESS0ESMSOFTWAREEXPORT

#if IPLIB==libEss0esmsoftware || defined(DEFINE_LIBESS0ESMSOFTWARE_EXPORTS)
#   if defined(__lint)
#       define ESS0ESMSOFTWAREEXPORT       __export(Ess0esmsoftware)
#       define ESS0ESMSOFTWAREGLOBAL       extern __global(Ess0esmsoftware)
#       define ESS0ESMSOFTWAREPRIVATE      extern __private(Ess0esmsoftware)
#   elif defined(_WIN32)
#       define ESS0ESMSOFTWAREEXPORT       __declspec(dllexport)
#       define ESS0ESMSOFTWAREGLOBAL       extern __declspec(dllexport)
#       define ESS0ESMSOFTWAREPRIVATE      extern
#   else
#       define ESS0ESMSOFTWAREEXPORT
#       define ESS0ESMSOFTWAREGLOBAL       extern
#       define ESS0ESMSOFTWAREPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define ESS0ESMSOFTWAREEXPORT       __export(Ess0esmsoftware)
#       define ESS0ESMSOFTWAREGLOBAL       extern __global(Ess0esmsoftware)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define ESS0ESMSOFTWAREEXPORT      __declspec(dllimport)
#       define ESS0ESMSOFTWAREGLOBAL       extern __declspec(dllimport)
#   else
#       define ESS0ESMSOFTWAREEXPORT
#       define ESS0ESMSOFTWAREGLOBAL       extern
#   endif
#endif
