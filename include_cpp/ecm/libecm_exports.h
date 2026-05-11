//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  ecm

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libecm

#if !defined(LIBECM) && !defined(IPLIB)
#   error IPLIB or LIBECM is not defined
#endif

/* Handwritten code should use ECM_API, not ECMEXPORT */

#define ECM_API ECMEXPORT

#if IPLIB==libecm || defined(DEFINE_LIBECM_EXPORTS)
#   if defined(__lint)
#       define ECMEXPORT       __export(ecm)
#       define ECMGLOBAL       extern __global(ecm)
#       define ECMPRIVATE      extern __private(ecm)
#   elif defined(_WIN32)
#       define ECMEXPORT       __declspec(dllexport)
#       define ECMGLOBAL       extern __declspec(dllexport)
#       define ECMPRIVATE      extern
#   else
#       define ECMEXPORT
#       define ECMGLOBAL       extern
#       define ECMPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define ECMEXPORT       __export(ecm)
#       define ECMGLOBAL       extern __global(ecm)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define ECMEXPORT      __declspec(dllimport)
#       define ECMGLOBAL       extern __declspec(dllimport)
#   else
#       define ECMEXPORT
#       define ECMGLOBAL       extern
#   endif
#endif
