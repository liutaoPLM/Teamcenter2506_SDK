//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  cm1cmaws

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libcm1cmaws

#if !defined(LIBCM1CMAWS) && !defined(IPLIB)
#   error IPLIB or LIBCM1CMAWS is not defined
#endif

/* Handwritten code should use CM1CMAWS_API, not CM1CMAWSEXPORT */

#define CM1CMAWS_API CM1CMAWSEXPORT

#if IPLIB==libcm1cmaws || defined(DEFINE_LIBCM1CMAWS_EXPORTS)
#   if defined(__lint)
#       define CM1CMAWSEXPORT       __export(cm1cmaws)
#       define CM1CMAWSGLOBAL       extern __global(cm1cmaws)
#       define CM1CMAWSPRIVATE      extern __private(cm1cmaws)
#   elif defined(_WIN32)
#       define CM1CMAWSEXPORT       __declspec(dllexport)
#       define CM1CMAWSGLOBAL       extern __declspec(dllexport)
#       define CM1CMAWSPRIVATE      extern
#   else
#       define CM1CMAWSEXPORT
#       define CM1CMAWSGLOBAL       extern
#       define CM1CMAWSPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define CM1CMAWSEXPORT       __export(cm1cmaws)
#       define CM1CMAWSGLOBAL       extern __global(cm1cmaws)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define CM1CMAWSEXPORT      __declspec(dllimport)
#       define CM1CMAWSGLOBAL       extern __declspec(dllimport)
#   else
#       define CM1CMAWSEXPORT
#       define CM1CMAWSGLOBAL       extern
#   endif
#endif
