//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Pch0pchinterface

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libPch0pchinterface

#if !defined(LIBPCH0PCHINTERFACE) && !defined(IPLIB)
#   error IPLIB or LIBPCH0PCHINTERFACE is not defined
#endif

/* Handwritten code should use PCH0PCHINTERFACE_API, not PCH0PCHINTERFACEEXPORT */

#define PCH0PCHINTERFACE_API PCH0PCHINTERFACEEXPORT

#if IPLIB==libPch0pchinterface || defined(DEFINE_LIBPCH0PCHINTERFACE_EXPORTS)
#   if defined(__lint)
#       define PCH0PCHINTERFACEEXPORT       __export(Pch0pchinterface)
#       define PCH0PCHINTERFACEGLOBAL       extern __global(Pch0pchinterface)
#       define PCH0PCHINTERFACEPRIVATE      extern __private(Pch0pchinterface)
#   elif defined(_WIN32)
#       define PCH0PCHINTERFACEEXPORT       __declspec(dllexport)
#       define PCH0PCHINTERFACEGLOBAL       extern __declspec(dllexport)
#       define PCH0PCHINTERFACEPRIVATE      extern
#   else
#       define PCH0PCHINTERFACEEXPORT
#       define PCH0PCHINTERFACEGLOBAL       extern
#       define PCH0PCHINTERFACEPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define PCH0PCHINTERFACEEXPORT       __export(Pch0pchinterface)
#       define PCH0PCHINTERFACEGLOBAL       extern __global(Pch0pchinterface)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define PCH0PCHINTERFACEEXPORT      __declspec(dllimport)
#       define PCH0PCHINTERFACEGLOBAL       extern __declspec(dllimport)
#   else
#       define PCH0PCHINTERFACEEXPORT
#       define PCH0PCHINTERFACEGLOBAL       extern
#   endif
#endif
