//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  NXP0pid

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libNXP0pid

#if !defined(LIBNXP0PID) && !defined(IPLIB)
#   error IPLIB or LIBNXP0PID is not defined
#endif

/* Handwritten code should use NXP0PID_API, not NXP0PIDEXPORT */

#define NXP0PID_API NXP0PIDEXPORT

#if IPLIB==libNXP0pid || defined(DEFINE_LIBNXP0PID_EXPORTS)
#   if defined(__lint)
#       define NXP0PIDEXPORT       __export(NXP0pid)
#       define NXP0PIDGLOBAL       extern __global(NXP0pid)
#       define NXP0PIDPRIVATE      extern __private(NXP0pid)
#   elif defined(_WIN32)
#       define NXP0PIDEXPORT       __declspec(dllexport)
#       define NXP0PIDGLOBAL       extern __declspec(dllexport)
#       define NXP0PIDPRIVATE      extern
#   else
#       define NXP0PIDEXPORT
#       define NXP0PIDGLOBAL       extern
#       define NXP0PIDPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define NXP0PIDEXPORT       __export(NXP0pid)
#       define NXP0PIDGLOBAL       extern __global(NXP0pid)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define NXP0PIDEXPORT      __declspec(dllimport)
#       define NXP0PIDGLOBAL       extern __declspec(dllimport)
#   else
#       define NXP0PIDEXPORT
#       define NXP0PIDGLOBAL       extern
#   endif
#endif
