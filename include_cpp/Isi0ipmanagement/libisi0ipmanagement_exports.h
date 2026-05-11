//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Isi0ipmanagement

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libIsi0ipmanagement

#if !defined(LIBISI0IPMANAGEMENT) && !defined(IPLIB)
#   error IPLIB or LIBISI0IPMANAGEMENT is not defined
#endif

/* Handwritten code should use ISI0IPMANAGEMENT_API, not ISI0IPMANAGEMENTEXPORT */

#define ISI0IPMANAGEMENT_API ISI0IPMANAGEMENTEXPORT

#if IPLIB==libIsi0ipmanagement || defined(DEFINE_LIBISI0IPMANAGEMENT_EXPORTS)
#   if defined(__lint)
#       define ISI0IPMANAGEMENTEXPORT       __export(Isi0ipmanagement)
#       define ISI0IPMANAGEMENTGLOBAL       extern __global(Isi0ipmanagement)
#       define ISI0IPMANAGEMENTPRIVATE      extern __private(Isi0ipmanagement)
#   elif defined(_WIN32)
#       define ISI0IPMANAGEMENTEXPORT       __declspec(dllexport)
#       define ISI0IPMANAGEMENTGLOBAL       extern __declspec(dllexport)
#       define ISI0IPMANAGEMENTPRIVATE      extern
#   else
#       define ISI0IPMANAGEMENTEXPORT
#       define ISI0IPMANAGEMENTGLOBAL       extern
#       define ISI0IPMANAGEMENTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define ISI0IPMANAGEMENTEXPORT       __export(Isi0ipmanagement)
#       define ISI0IPMANAGEMENTGLOBAL       extern __global(Isi0ipmanagement)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define ISI0IPMANAGEMENTEXPORT      __declspec(dllimport)
#       define ISI0IPMANAGEMENTGLOBAL       extern __declspec(dllimport)
#   else
#       define ISI0IPMANAGEMENTEXPORT
#       define ISI0IPMANAGEMENTGLOBAL       extern
#   endif
#endif
