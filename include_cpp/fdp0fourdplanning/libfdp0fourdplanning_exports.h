//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  fdp0fourdplanning

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libfdp0fourdplanning

#if !defined(LIBFDP0FOURDPLANNING) && !defined(IPLIB)
#   error IPLIB or LIBFDP0FOURDPLANNING is not defined
#endif

/* Handwritten code should use FDP0FOURDPLANNING_API, not FDP0FOURDPLANNINGEXPORT */

#define FDP0FOURDPLANNING_API FDP0FOURDPLANNINGEXPORT

#if IPLIB==libfdp0fourdplanning || defined(DEFINE_LIBFDP0FOURDPLANNING_EXPORTS)
#   if defined(__lint)
#       define FDP0FOURDPLANNINGEXPORT       __export(fdp0fourdplanning)
#       define FDP0FOURDPLANNINGGLOBAL       extern __global(fdp0fourdplanning)
#       define FDP0FOURDPLANNINGPRIVATE      extern __private(fdp0fourdplanning)
#   elif defined(_WIN32)
#       define FDP0FOURDPLANNINGEXPORT       __declspec(dllexport)
#       define FDP0FOURDPLANNINGGLOBAL       extern __declspec(dllexport)
#       define FDP0FOURDPLANNINGPRIVATE      extern
#   else
#       define FDP0FOURDPLANNINGEXPORT
#       define FDP0FOURDPLANNINGGLOBAL       extern
#       define FDP0FOURDPLANNINGPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FDP0FOURDPLANNINGEXPORT       __export(fdp0fourdplanning)
#       define FDP0FOURDPLANNINGGLOBAL       extern __global(fdp0fourdplanning)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FDP0FOURDPLANNINGEXPORT      __declspec(dllimport)
#       define FDP0FOURDPLANNINGGLOBAL       extern __declspec(dllimport)
#   else
#       define FDP0FOURDPLANNINGEXPORT
#       define FDP0FOURDPLANNINGGLOBAL       extern
#   endif
#endif
