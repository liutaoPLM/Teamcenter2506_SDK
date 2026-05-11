//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Psi0ppsminterface

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libPsi0ppsminterface

#if !defined(LIBPSI0PPSMINTERFACE) && !defined(IPLIB)
#   error IPLIB or LIBPSI0PPSMINTERFACE is not defined
#endif

/* Handwritten code should use PSI0PPSMINTERFACE_API, not PSI0PPSMINTERFACEEXPORT */

#define PSI0PPSMINTERFACE_API PSI0PPSMINTERFACEEXPORT

#if IPLIB==libPsi0ppsminterface || defined(DEFINE_LIBPSI0PPSMINTERFACE_EXPORTS)
#   if defined(__lint)
#       define PSI0PPSMINTERFACEEXPORT       __export(Psi0ppsminterface)
#       define PSI0PPSMINTERFACEGLOBAL       extern __global(Psi0ppsminterface)
#       define PSI0PPSMINTERFACEPRIVATE      extern __private(Psi0ppsminterface)
#   elif defined(_WIN32)
#       define PSI0PPSMINTERFACEEXPORT       __declspec(dllexport)
#       define PSI0PPSMINTERFACEGLOBAL       extern __declspec(dllexport)
#       define PSI0PPSMINTERFACEPRIVATE      extern
#   else
#       define PSI0PPSMINTERFACEEXPORT
#       define PSI0PPSMINTERFACEGLOBAL       extern
#       define PSI0PPSMINTERFACEPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define PSI0PPSMINTERFACEEXPORT       __export(Psi0ppsminterface)
#       define PSI0PPSMINTERFACEGLOBAL       extern __global(Psi0ppsminterface)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define PSI0PPSMINTERFACEEXPORT      __declspec(dllimport)
#       define PSI0PPSMINTERFACEGLOBAL       extern __declspec(dllimport)
#   else
#       define PSI0PPSMINTERFACEEXPORT
#       define PSI0PPSMINTERFACEGLOBAL       extern
#   endif
#endif
