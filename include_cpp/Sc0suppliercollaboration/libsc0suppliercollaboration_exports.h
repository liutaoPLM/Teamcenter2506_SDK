//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Sc0suppliercollaboration

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libSc0suppliercollaboration

#if !defined(LIBSC0SUPPLIERCOLLABORATION) && !defined(IPLIB)
#   error IPLIB or LIBSC0SUPPLIERCOLLABORATION is not defined
#endif

/* Handwritten code should use SC0SUPPLIERCOLLABORATION_API, not SC0SUPPLIERCOLLABORATIONEXPORT */

#define SC0SUPPLIERCOLLABORATION_API SC0SUPPLIERCOLLABORATIONEXPORT

#if IPLIB==libSc0suppliercollaboration || defined(DEFINE_LIBSC0SUPPLIERCOLLABORATION_EXPORTS)
#   if defined(__lint)
#       define SC0SUPPLIERCOLLABORATIONEXPORT       __export(Sc0suppliercollaboration)
#       define SC0SUPPLIERCOLLABORATIONGLOBAL       extern __global(Sc0suppliercollaboration)
#       define SC0SUPPLIERCOLLABORATIONPRIVATE      extern __private(Sc0suppliercollaboration)
#   elif defined(_WIN32)
#       define SC0SUPPLIERCOLLABORATIONEXPORT       __declspec(dllexport)
#       define SC0SUPPLIERCOLLABORATIONGLOBAL       extern __declspec(dllexport)
#       define SC0SUPPLIERCOLLABORATIONPRIVATE      extern
#   else
#       define SC0SUPPLIERCOLLABORATIONEXPORT
#       define SC0SUPPLIERCOLLABORATIONGLOBAL       extern
#       define SC0SUPPLIERCOLLABORATIONPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define SC0SUPPLIERCOLLABORATIONEXPORT       __export(Sc0suppliercollaboration)
#       define SC0SUPPLIERCOLLABORATIONGLOBAL       extern __global(Sc0suppliercollaboration)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define SC0SUPPLIERCOLLABORATIONEXPORT      __declspec(dllimport)
#       define SC0SUPPLIERCOLLABORATIONGLOBAL       extern __declspec(dllimport)
#   else
#       define SC0SUPPLIERCOLLABORATIONEXPORT
#       define SC0SUPPLIERCOLLABORATIONGLOBAL       extern
#   endif
#endif
