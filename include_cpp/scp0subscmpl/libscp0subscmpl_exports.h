//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  scp0subscmpl

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libscp0subscmpl

#if !defined(LIBSCP0SUBSCMPL) && !defined(IPLIB)
#   error IPLIB or LIBSCP0SUBSCMPL is not defined
#endif

/* Handwritten code should use SCP0SUBSCMPL_API, not SCP0SUBSCMPLEXPORT */

#define SCP0SUBSCMPL_API SCP0SUBSCMPLEXPORT

#if IPLIB==libscp0subscmpl || defined(DEFINE_LIBSCP0SUBSCMPL_EXPORTS)
#   if defined(__lint)
#       define SCP0SUBSCMPLEXPORT       __export(scp0subscmpl)
#       define SCP0SUBSCMPLGLOBAL       extern __global(scp0subscmpl)
#       define SCP0SUBSCMPLPRIVATE      extern __private(scp0subscmpl)
#   elif defined(_WIN32)
#       define SCP0SUBSCMPLEXPORT       __declspec(dllexport)
#       define SCP0SUBSCMPLGLOBAL       extern __declspec(dllexport)
#       define SCP0SUBSCMPLPRIVATE      extern
#   else
#       define SCP0SUBSCMPLEXPORT
#       define SCP0SUBSCMPLGLOBAL       extern
#       define SCP0SUBSCMPLPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define SCP0SUBSCMPLEXPORT       __export(scp0subscmpl)
#       define SCP0SUBSCMPLGLOBAL       extern __global(scp0subscmpl)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define SCP0SUBSCMPLEXPORT      __declspec(dllimport)
#       define SCP0SUBSCMPLGLOBAL       extern __declspec(dllimport)
#   else
#       define SCP0SUBSCMPLEXPORT
#       define SCP0SUBSCMPLGLOBAL       extern
#   endif
#endif
