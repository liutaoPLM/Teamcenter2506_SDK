/*
 Copyright 2022 Siemens Digital Industries Software
 ==================================================
 Copyright 2022.
 Siemens Digital Industries Software.
 All Rights Reserved.
 ==================================================
 Copyright 2022 Siemens Digital Industries Software
*/

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Cb0colorbom

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libCb0colorbom

#if !defined(LIBCB0COLORBOM) && !defined(IPLIB)
#   error IPLIB or LIBCB0COLORBOM is not defined
#endif

/* Handwritten code should use CB0COLORBOM_API, not CB0COLORBOMEXPORT */

#define CB0COLORBOM_API CB0COLORBOMEXPORT

#if IPLIB==libCb0colorbom || defined(LIBCB0COLORBOM)
#   if defined(__lint)
#       define CB0COLORBOMEXPORT       __export(Cb0colorbom)
#       define CB0COLORBOMGLOBAL       extern __global(Cb0colorbom)
#       define CB0COLORBOMPRIVATE      extern __private(Cb0colorbom)
#   elif defined(_WIN32)
#       define CB0COLORBOMEXPORT       __declspec(dllexport)
#       define CB0COLORBOMGLOBAL       extern __declspec(dllexport)
#       define CB0COLORBOMPRIVATE      extern
#   else
#       define CB0COLORBOMEXPORT
#       define CB0COLORBOMGLOBAL       extern
#       define CB0COLORBOMPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define CB0COLORBOMEXPORT       __export(Cb0colorbom)
#       define CB0COLORBOMGLOBAL       extern __global(Cb0colorbom)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define CB0COLORBOMEXPORT      __declspec(dllimport)
#       define CB0COLORBOMGLOBAL       extern __declspec(dllimport)
#   else
#       define CB0COLORBOMEXPORT
#       define CB0COLORBOMGLOBAL       extern
#   endif
#endif
