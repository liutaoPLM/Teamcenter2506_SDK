//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  wbs0workbreakdownstructure

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libwbs0workbreakdownstructure

#if !defined(LIBWBS0WORKBREAKDOWNSTRUCTURE) && !defined(IPLIB)
#   error IPLIB or LIBWBS0WORKBREAKDOWNSTRUCTURE is not defined
#endif

/* Handwritten code should use WBS0WORKBREAKDOWNSTRUCTURE_API, not WBS0WORKBREAKDOWNSTRUCTUREEXPORT */

#define WBS0WORKBREAKDOWNSTRUCTURE_API WBS0WORKBREAKDOWNSTRUCTUREEXPORT

#if IPLIB==libwbs0workbreakdownstructure || defined(DEFINE_LIBWBS0WORKBREAKDOWNSTRUCTURE_EXPORTS)
#   if defined(__lint)
#       define WBS0WORKBREAKDOWNSTRUCTUREEXPORT       __export(wbs0workbreakdownstructure)
#       define WBS0WORKBREAKDOWNSTRUCTUREGLOBAL       extern __global(wbs0workbreakdownstructure)
#       define WBS0WORKBREAKDOWNSTRUCTUREPRIVATE      extern __private(wbs0workbreakdownstructure)
#   elif defined(_WIN32)
#       define WBS0WORKBREAKDOWNSTRUCTUREEXPORT       __declspec(dllexport)
#       define WBS0WORKBREAKDOWNSTRUCTUREGLOBAL       extern __declspec(dllexport)
#       define WBS0WORKBREAKDOWNSTRUCTUREPRIVATE      extern
#   else
#       define WBS0WORKBREAKDOWNSTRUCTUREEXPORT
#       define WBS0WORKBREAKDOWNSTRUCTUREGLOBAL       extern
#       define WBS0WORKBREAKDOWNSTRUCTUREPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define WBS0WORKBREAKDOWNSTRUCTUREEXPORT       __export(wbs0workbreakdownstructure)
#       define WBS0WORKBREAKDOWNSTRUCTUREGLOBAL       extern __global(wbs0workbreakdownstructure)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define WBS0WORKBREAKDOWNSTRUCTUREEXPORT      __declspec(dllimport)
#       define WBS0WORKBREAKDOWNSTRUCTUREGLOBAL       extern __declspec(dllimport)
#   else
#       define WBS0WORKBREAKDOWNSTRUCTUREEXPORT
#       define WBS0WORKBREAKDOWNSTRUCTUREGLOBAL       extern
#   endif
#endif
