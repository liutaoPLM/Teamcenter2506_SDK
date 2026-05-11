//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Mbc0mfgbvrcore

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libMbc0mfgbvrcore

#if !defined(LIBMBC0MFGBVRCORE) && !defined(IPLIB)
#   error IPLIB or LIBMBC0MFGBVRCORE is not defined
#endif

/* Handwritten code should use MBC0MFGBVRCORE_API, not MBC0MFGBVRCOREEXPORT */

#define MBC0MFGBVRCORE_API MBC0MFGBVRCOREEXPORT

#if IPLIB==libMbc0mfgbvrcore || defined(DEFINE_LIBMBC0MFGBVRCORE_EXPORTS)
#   if defined(__lint)
#       define MBC0MFGBVRCOREEXPORT       __export(Mbc0mfgbvrcore)
#       define MBC0MFGBVRCOREGLOBAL       extern __global(Mbc0mfgbvrcore)
#       define MBC0MFGBVRCOREPRIVATE      extern __private(Mbc0mfgbvrcore)
#   elif defined(_WIN32)
#       define MBC0MFGBVRCOREEXPORT       __declspec(dllexport)
#       define MBC0MFGBVRCOREGLOBAL       extern __declspec(dllexport)
#       define MBC0MFGBVRCOREPRIVATE      extern
#   else
#       define MBC0MFGBVRCOREEXPORT
#       define MBC0MFGBVRCOREGLOBAL       extern
#       define MBC0MFGBVRCOREPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define MBC0MFGBVRCOREEXPORT       __export(Mbc0mfgbvrcore)
#       define MBC0MFGBVRCOREGLOBAL       extern __global(Mbc0mfgbvrcore)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define MBC0MFGBVRCOREEXPORT      __declspec(dllimport)
#       define MBC0MFGBVRCOREGLOBAL       extern __declspec(dllimport)
#   else
#       define MBC0MFGBVRCOREEXPORT
#       define MBC0MFGBVRCOREGLOBAL       extern
#   endif
#endif
