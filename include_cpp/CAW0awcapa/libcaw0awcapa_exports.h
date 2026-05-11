//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  CAW0awcapa

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libCAW0awcapa

#if !defined(LIBCAW0AWCAPA) && !defined(IPLIB)
#   error IPLIB or LIBCAW0AWCAPA is not defined
#endif

/* Handwritten code should use CAW0AWCAPA_API, not CAW0AWCAPAEXPORT */

#define CAW0AWCAPA_API CAW0AWCAPAEXPORT

#if IPLIB==libCAW0awcapa || defined(DEFINE_LIBCAW0AWCAPA_EXPORTS)
#   if defined(__lint)
#       define CAW0AWCAPAEXPORT       __export(CAW0awcapa)
#       define CAW0AWCAPAGLOBAL       extern __global(CAW0awcapa)
#       define CAW0AWCAPAPRIVATE      extern __private(CAW0awcapa)
#   elif defined(_WIN32)
#       define CAW0AWCAPAEXPORT       __declspec(dllexport)
#       define CAW0AWCAPAGLOBAL       extern __declspec(dllexport)
#       define CAW0AWCAPAPRIVATE      extern
#   else
#       define CAW0AWCAPAEXPORT
#       define CAW0AWCAPAGLOBAL       extern
#       define CAW0AWCAPAPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define CAW0AWCAPAEXPORT       __export(CAW0awcapa)
#       define CAW0AWCAPAGLOBAL       extern __global(CAW0awcapa)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define CAW0AWCAPAEXPORT      __declspec(dllimport)
#       define CAW0AWCAPAGLOBAL       extern __declspec(dllimport)
#   else
#       define CAW0AWCAPAEXPORT
#       define CAW0AWCAPAGLOBAL       extern
#   endif
#endif
