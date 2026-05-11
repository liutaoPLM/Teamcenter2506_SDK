//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2020.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Qfm0FMEARealization

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libQfm0FMEARealization

#if !defined(LIBQFM0FMEAREALIZATION) && !defined(IPLIB)
#   error IPLIB or LIBQFM0FMEAREALIZATION is not defined
#endif

/* Handwritten code should use QFM0FMEAREALIZATION_API, not QFM0FMEAREALIZATIONEXPORT */

#define QFM0FMEAREALIZATION_API QFM0FMEAREALIZATIONEXPORT

#if IPLIB==libQfm0FMEARealization || defined(LIBQFM0FMEAREALIZATION)
#   if defined(__lint)
#       define QFM0FMEAREALIZATIONEXPORT       __export(Qfm0FMEARealization)
#       define QFM0FMEAREALIZATIONGLOBAL       extern __global(Qfm0FMEARealization)
#       define QFM0FMEAREALIZATIONPRIVATE      extern __private(Qfm0FMEARealization)
#   elif defined(_WIN32)
#       define QFM0FMEAREALIZATIONEXPORT       __declspec(dllexport)
#       define QFM0FMEAREALIZATIONGLOBAL       extern __declspec(dllexport)
#       define QFM0FMEAREALIZATIONPRIVATE      extern
#   else
#       define QFM0FMEAREALIZATIONEXPORT
#       define QFM0FMEAREALIZATIONGLOBAL       extern
#       define QFM0FMEAREALIZATIONPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define QFM0FMEAREALIZATIONEXPORT       __export(Qfm0FMEARealization)
#       define QFM0FMEAREALIZATIONGLOBAL       extern __global(Qfm0FMEARealization)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define QFM0FMEAREALIZATIONEXPORT      __declspec(dllimport)
#       define QFM0FMEAREALIZATIONGLOBAL       extern __declspec(dllimport)
#   else
#       define QFM0FMEAREALIZATIONEXPORT
#       define QFM0FMEAREALIZATIONGLOBAL       extern
#   endif
#endif
