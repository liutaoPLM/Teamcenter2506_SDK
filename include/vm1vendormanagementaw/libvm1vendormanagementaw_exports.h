//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2018.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  vm1vendormanagementaw

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libvm1vendormanagementaw

#if !defined(LIBVM1VENDORMANAGEMENTAW) && !defined(IPLIB)
#   error IPLIB or LIBVM1VENDORMANAGEMENTAW is not defined
#endif

/* Handwritten code should use VM1VENDORMANAGEMENTAW_API, not VM1VENDORMANAGEMENTAWEXPORT */

#define VM1VENDORMANAGEMENTAW_API VM1VENDORMANAGEMENTAWEXPORT

#if IPLIB==libvm1vendormanagementaw || defined(LIBVM1VENDORMANAGEMENTAW)
#   if defined(__lint)
#       define VM1VENDORMANAGEMENTAWEXPORT       __export(vm1vendormanagementaw)
#       define VM1VENDORMANAGEMENTAWGLOBAL       extern __global(vm1vendormanagementaw)
#       define VM1VENDORMANAGEMENTAWPRIVATE      extern __private(vm1vendormanagementaw)
#   elif defined(_WIN32)
#       define VM1VENDORMANAGEMENTAWEXPORT       __declspec(dllexport)
#       define VM1VENDORMANAGEMENTAWGLOBAL       extern __declspec(dllexport)
#       define VM1VENDORMANAGEMENTAWPRIVATE      extern
#   else
#       define VM1VENDORMANAGEMENTAWEXPORT
#       define VM1VENDORMANAGEMENTAWGLOBAL       extern
#       define VM1VENDORMANAGEMENTAWPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define VM1VENDORMANAGEMENTAWEXPORT       __export(vm1vendormanagementaw)
#       define VM1VENDORMANAGEMENTAWGLOBAL       extern __global(vm1vendormanagementaw)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define VM1VENDORMANAGEMENTAWEXPORT      __declspec(dllimport)
#       define VM1VENDORMANAGEMENTAWGLOBAL       extern __declspec(dllimport)
#   else
#       define VM1VENDORMANAGEMENTAWEXPORT
#       define VM1VENDORMANAGEMENTAWGLOBAL       extern
#   endif
#endif
