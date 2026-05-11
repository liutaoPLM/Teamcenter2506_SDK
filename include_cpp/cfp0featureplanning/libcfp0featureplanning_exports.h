//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  cfp0featureplanning

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libcfp0featureplanning

#if !defined(LIBCFP0FEATUREPLANNING) && !defined(IPLIB)
#   error IPLIB or LIBCFP0FEATUREPLANNING is not defined
#endif

/* Handwritten code should use CFP0FEATUREPLANNING_API, not CFP0FEATUREPLANNINGEXPORT */

#define CFP0FEATUREPLANNING_API CFP0FEATUREPLANNINGEXPORT

#if IPLIB==libcfp0featureplanning || defined(DEFINE_LIBCFP0FEATUREPLANNING_EXPORTS)
#   if defined(__lint)
#       define CFP0FEATUREPLANNINGEXPORT       __export(cfp0featureplanning)
#       define CFP0FEATUREPLANNINGGLOBAL       extern __global(cfp0featureplanning)
#       define CFP0FEATUREPLANNINGPRIVATE      extern __private(cfp0featureplanning)
#   elif defined(_WIN32)
#       define CFP0FEATUREPLANNINGEXPORT       __declspec(dllexport)
#       define CFP0FEATUREPLANNINGGLOBAL       extern __declspec(dllexport)
#       define CFP0FEATUREPLANNINGPRIVATE      extern
#   else
#       define CFP0FEATUREPLANNINGEXPORT
#       define CFP0FEATUREPLANNINGGLOBAL       extern
#       define CFP0FEATUREPLANNINGPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define CFP0FEATUREPLANNINGEXPORT       __export(cfp0featureplanning)
#       define CFP0FEATUREPLANNINGGLOBAL       extern __global(cfp0featureplanning)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define CFP0FEATUREPLANNINGEXPORT      __declspec(dllimport)
#       define CFP0FEATUREPLANNINGGLOBAL       extern __declspec(dllimport)
#   else
#       define CFP0FEATUREPLANNINGEXPORT
#       define CFP0FEATUREPLANNINGGLOBAL       extern
#   endif
#endif
