//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2020.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  libQfm0FMEAGraph

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libQfm0FMEAGraphs

#if !defined(LIBQFM0FMEAGRAPHS) && !defined(IPLIB)
#   error IPLIB or LIBQFM0FMEAGRAPHS is not defined
#endif

/* Handwritten code should use QFM0FMEAGRAPHS_API, not QFM0FMEAGRAPHSEXPORT */

#define QFM0FMEAGRAPHS_API QFM0FMEAGRAPHSEXPORT

#if IPLIB==libQfm0FMEAGraphs || defined(LIBQFM0FMEAGRAPHS)
#   if defined(__lint)
#       define QFM0FMEAGRAPHSEXPORT       __export(Qfm0FMEAGraphs)
#       define QFM0FMEAGRAPHSGLOBAL       extern __global(Qfm0FMEAGraphs)
#       define QFM0FMEAGRAPHSPRIVATE      extern __private(Qfm0FMEAGraphs)
#   elif defined(_WIN32)
#       define QFM0FMEAGRAPHSEXPORT       __declspec(dllexport)
#       define QFM0FMEAGRAPHSGLOBAL       extern __declspec(dllexport)
#       define QFM0FMEAGRAPHSPRIVATE      extern
#   else
#       define QFM0FMEAGRAPHSEXPORT
#       define QFM0FMEAGRAPHSGLOBAL       extern
#       define QFM0FMEAGRAPHSPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define QFM0FMEAGRAPHSEXPORT       __export(Qfm0FMEAGraphs)
#       define QFM0FMEAGRAPHSGLOBAL       extern __global(Qfm0FMEAGraphs)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define QFM0FMEAGRAPHSEXPORT      __declspec(dllimport)
#       define QFM0FMEAGRAPHSGLOBAL       extern __declspec(dllimport)
#   else
#       define QFM0FMEAGRAPHSEXPORT
#       define QFM0FMEAGRAPHSGLOBAL       extern
#   endif
#endif
