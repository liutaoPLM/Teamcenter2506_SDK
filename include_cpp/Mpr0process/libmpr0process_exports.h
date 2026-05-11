//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Mpr0process

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libMpr0process

#if !defined(LIBMPR0PROCESS) && !defined(IPLIB)
#   error IPLIB or LIBMPR0PROCESS is not defined
#endif

/* Handwritten code should use MPR0PROCESS_API, not MPR0PROCESSEXPORT */

#define MPR0PROCESS_API MPR0PROCESSEXPORT

#if IPLIB==libMpr0process || defined(DEFINE_LIBMPR0PROCESS_EXPORTS)
#   if defined(__lint)
#       define MPR0PROCESSEXPORT       __export(Mpr0process)
#       define MPR0PROCESSGLOBAL       extern __global(Mpr0process)
#       define MPR0PROCESSPRIVATE      extern __private(Mpr0process)
#   elif defined(_WIN32)
#       define MPR0PROCESSEXPORT       __declspec(dllexport)
#       define MPR0PROCESSGLOBAL       extern __declspec(dllexport)
#       define MPR0PROCESSPRIVATE      extern
#   else
#       define MPR0PROCESSEXPORT
#       define MPR0PROCESSGLOBAL       extern
#       define MPR0PROCESSPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define MPR0PROCESSEXPORT       __export(Mpr0process)
#       define MPR0PROCESSGLOBAL       extern __global(Mpr0process)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define MPR0PROCESSEXPORT      __declspec(dllimport)
#       define MPR0PROCESSGLOBAL       extern __declspec(dllimport)
#   else
#       define MPR0PROCESSEXPORT
#       define MPR0PROCESSGLOBAL       extern
#   endif
#endif
