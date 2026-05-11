//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Cfg1configurator

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libCfg1configurator

#if !defined(LIBCFG1CONFIGURATOR) && !defined(IPLIB)
#   error IPLIB or LIBCFG1CONFIGURATOR is not defined
#endif

/* Handwritten code should use CFG1CONFIGURATOR_API, not CFG1CONFIGURATOREXPORT */

#define CFG1CONFIGURATOR_API CFG1CONFIGURATOREXPORT

#if IPLIB==libCfg1configurator || defined(DEFINE_LIBCFG1CONFIGURATOR_EXPORTS)
#   if defined(__lint)
#       define CFG1CONFIGURATOREXPORT       __export(Cfg1configurator)
#       define CFG1CONFIGURATORGLOBAL       extern __global(Cfg1configurator)
#       define CFG1CONFIGURATORPRIVATE      extern __private(Cfg1configurator)
#   elif defined(_WIN32)
#       define CFG1CONFIGURATOREXPORT       __declspec(dllexport)
#       define CFG1CONFIGURATORGLOBAL       extern __declspec(dllexport)
#       define CFG1CONFIGURATORPRIVATE      extern
#   else
#       define CFG1CONFIGURATOREXPORT
#       define CFG1CONFIGURATORGLOBAL       extern
#       define CFG1CONFIGURATORPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define CFG1CONFIGURATOREXPORT       __export(Cfg1configurator)
#       define CFG1CONFIGURATORGLOBAL       extern __global(Cfg1configurator)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define CFG1CONFIGURATOREXPORT      __declspec(dllimport)
#       define CFG1CONFIGURATORGLOBAL       extern __declspec(dllimport)
#   else
#       define CFG1CONFIGURATOREXPORT
#       define CFG1CONFIGURATORGLOBAL       extern
#   endif
#endif
