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

    This file contains the declaration for the Dispatch Library  Ord0ordermanagement

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libOrd0ordermanagement

#if !defined(LIBORD0ORDERMANAGEMENT) && !defined(IPLIB)
#   error IPLIB or LIBORD0ORDERMANAGEMENT is not defined
#endif

/* Handwritten code should use ORD0ORDERMANAGEMENT_API, not ORD0ORDERMANAGEMENTEXPORT */

#define ORD0ORDERMANAGEMENT_API ORD0ORDERMANAGEMENTEXPORT

#if IPLIB==libOrd0ordermanagement || defined(DEFINE_LIBORD0ORDERMANAGEMENT_EXPORTS)
#   if defined(__lint)
#       define ORD0ORDERMANAGEMENTEXPORT       __export(Ord0ordermanagement)
#       define ORD0ORDERMANAGEMENTGLOBAL       extern __global(Ord0ordermanagement)
#       define ORD0ORDERMANAGEMENTPRIVATE      extern __private(Ord0ordermanagement)
#   elif defined(_WIN32)
#       define ORD0ORDERMANAGEMENTEXPORT       __declspec(dllexport)
#       define ORD0ORDERMANAGEMENTGLOBAL       extern __declspec(dllexport)
#       define ORD0ORDERMANAGEMENTPRIVATE      extern
#   else
#       define ORD0ORDERMANAGEMENTEXPORT
#       define ORD0ORDERMANAGEMENTGLOBAL       extern
#       define ORD0ORDERMANAGEMENTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define ORD0ORDERMANAGEMENTEXPORT       __export(Ord0ordermanagement)
#       define ORD0ORDERMANAGEMENTGLOBAL       extern __global(Ord0ordermanagement)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define ORD0ORDERMANAGEMENTEXPORT      __declspec(dllimport)
#       define ORD0ORDERMANAGEMENTGLOBAL       extern __declspec(dllimport)
#   else
#       define ORD0ORDERMANAGEMENTEXPORT
#       define ORD0ORDERMANAGEMENTGLOBAL       extern
#   endif
#endif
