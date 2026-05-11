//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  epm

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libepm

#if !defined(LIBEPM) && !defined(IPLIB)
#   error IPLIB or LIBEPM is not defined
#endif

/* Handwritten code should use EPM_API, not EPMEXPORT */

#define EPM_API EPMEXPORT

#if IPLIB==libepm || defined(DEFINE_LIBEPM_EXPORTS)
#   if defined(__lint)
#       define EPMEXPORT       __export(epm)
#       define EPMGLOBAL       extern __global(epm)
#       define EPMPRIVATE      extern __private(epm)
#   elif defined(_WIN32)
#       define EPMEXPORT       __declspec(dllexport)
#       define EPMGLOBAL       extern __declspec(dllexport)
#       define EPMPRIVATE      extern
#   else
#       define EPMEXPORT
#       define EPMGLOBAL       extern
#       define EPMPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define EPMEXPORT       __export(epm)
#       define EPMGLOBAL       extern __global(epm)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define EPMEXPORT      __declspec(dllimport)
#       define EPMGLOBAL       extern __declspec(dllimport)
#   else
#       define EPMEXPORT
#       define EPMGLOBAL       extern
#   endif
#endif
