//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//e
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Ebm0enterprisebom

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libEbm0enterprisebom

#if !defined(LIBEBM0ENTERPRISEBOM) && !defined(IPLIB)
#   error IPLIB or LIBEBM0ENTERPRISEBOM is not defined
#endif

/* Handwritten code should use EBM0ENTERPRISEBOM_API, not EBM0ENTERPRISEBOMEXPORT */

#define EBM0ENTERPRISEBOM_API EBM0ENTERPRISEBOMEXPORT

#if IPLIB==libEbm0enterprisebom || defined(DEFINE_LIBEBM0ENTERPRISEBOM_EXPORTS)
#   if defined(__lint)
#       define EBM0ENTERPRISEBOMEXPORT       __export(Ebm0enterprisebom)
#       define EBM0ENTERPRISEBOMGLOBAL       extern __global(Ebm0enterprisebom)
#       define EBM0ENTERPRISEBOMPRIVATE      extern __private(Ebm0enterprisebom)
#   elif defined(_WIN32)
#       define EBM0ENTERPRISEBOMEXPORT       __declspec(dllexport)
#       define EBM0ENTERPRISEBOMGLOBAL       extern __declspec(dllexport)
#       define EBM0ENTERPRISEBOMPRIVATE      extern
#   else
#       define EBM0ENTERPRISEBOMEXPORT
#       define EBM0ENTERPRISEBOMGLOBAL       extern
#       define EBM0ENTERPRISEBOMPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define EBM0ENTERPRISEBOMEXPORT       __export(Ebm0enterprisebom)
#       define EBM0ENTERPRISEBOMGLOBAL       extern __global(Ebm0enterprisebom)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define EBM0ENTERPRISEBOMEXPORT      __declspec(dllimport)
#       define EBM0ENTERPRISEBOMGLOBAL       extern __declspec(dllimport)
#   else
#       define EBM0ENTERPRISEBOMEXPORT
#       define EBM0ENTERPRISEBOMGLOBAL       extern
#   endif
#endif
