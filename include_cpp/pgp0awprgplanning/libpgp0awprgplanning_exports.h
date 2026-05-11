//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  pgp0awprgplanning

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libpgp0awprgplanning

#if !defined(LIBPGP0AWPRGPLANNING) && !defined(IPLIB)
#   error IPLIB or LIBPGP0AWPRGPLANNING is not defined
#endif

/* Handwritten code should use PGP0AWPRGPLANNING_API, not PGP0AWPRGPLANNINGEXPORT */

#define PGP0AWPRGPLANNING_API PGP0AWPRGPLANNINGEXPORT

#if IPLIB==libpgp0awprgplanning || defined(DEFINE_LIBPGP0AWPRGPLANNING_EXPORTS)
#   if defined(__lint)
#       define PGP0AWPRGPLANNINGEXPORT       __export(pgp0awprgplanning)
#       define PGP0AWPRGPLANNINGGLOBAL       extern __global(pgp0awprgplanning)
#       define PGP0AWPRGPLANNINGPRIVATE      extern __private(pgp0awprgplanning)
#   elif defined(_WIN32)
#       define PGP0AWPRGPLANNINGEXPORT       __declspec(dllexport)
#       define PGP0AWPRGPLANNINGGLOBAL       extern __declspec(dllexport)
#       define PGP0AWPRGPLANNINGPRIVATE      extern
#   else
#       define PGP0AWPRGPLANNINGEXPORT
#       define PGP0AWPRGPLANNINGGLOBAL       extern
#       define PGP0AWPRGPLANNINGPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define PGP0AWPRGPLANNINGEXPORT       __export(pgp0awprgplanning)
#       define PGP0AWPRGPLANNINGGLOBAL       extern __global(pgp0awprgplanning)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define PGP0AWPRGPLANNINGEXPORT      __declspec(dllimport)
#       define PGP0AWPRGPLANNINGGLOBAL       extern __declspec(dllimport)
#   else
#       define PGP0AWPRGPLANNINGEXPORT
#       define PGP0AWPRGPLANNINGGLOBAL       extern
#   endif
#endif
