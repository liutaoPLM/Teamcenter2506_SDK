//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Scm0scmcc

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libScm0scmcc

#if !defined(LIBSCM0SCMCC) && !defined(IPLIB)
#   error IPLIB or LIBSCM0SCMCC is not defined
#endif

/* Handwritten code should use SCM0SCMCC_API, not SCM0SCMCCEXPORT */

#define SCM0SCMCC_API SCM0SCMCCEXPORT

#if IPLIB==libScm0scmcc || defined(DEFINE_LIBSCM0SCMCC_EXPORTS)
#   if defined(__lint)
#       define SCM0SCMCCEXPORT       __export(Scm0scmcc)
#       define SCM0SCMCCGLOBAL       extern __global(Scm0scmcc)
#       define SCM0SCMCCPRIVATE      extern __private(Scm0scmcc)
#   elif defined(_WIN32)
#       define SCM0SCMCCEXPORT       __declspec(dllexport)
#       define SCM0SCMCCGLOBAL       extern __declspec(dllexport)
#       define SCM0SCMCCPRIVATE      extern
#   else
#       define SCM0SCMCCEXPORT
#       define SCM0SCMCCGLOBAL       extern
#       define SCM0SCMCCPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define SCM0SCMCCEXPORT       __export(Scm0scmcc)
#       define SCM0SCMCCGLOBAL       extern __global(Scm0scmcc)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define SCM0SCMCCEXPORT      __declspec(dllimport)
#       define SCM0SCMCCGLOBAL       extern __declspec(dllimport)
#   else
#       define SCM0SCMCCEXPORT
#       define SCM0SCMCCGLOBAL       extern
#   endif
#endif
