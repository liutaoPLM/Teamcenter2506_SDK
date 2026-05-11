//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Fha0fhanalysis

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libFha0fhanalysis

#if !defined(LIBFHA0FHANALYSIS) && !defined(IPLIB)
#   error IPLIB or LIBFHA0FHANALYSIS is not defined
#endif

/* Handwritten code should use FHA0FHANALYSIS_API, not FHA0FHANALYSISEXPORT */

#define FHA0FHANALYSIS_API FHA0FHANALYSISEXPORT

#if IPLIB==libFha0fhanalysis || defined(DEFINE_LIBFHA0FHANALYSIS_EXPORTS)
#   if defined(__lint)
#       define FHA0FHANALYSISEXPORT       __export(Fha0fhanalysis)
#       define FHA0FHANALYSISGLOBAL       extern __global(Fha0fhanalysis)
#       define FHA0FHANALYSISPRIVATE      extern __private(Fha0fhanalysis)
#   elif defined(_WIN32)
#       define FHA0FHANALYSISEXPORT       __declspec(dllexport)
#       define FHA0FHANALYSISGLOBAL       extern __declspec(dllexport)
#       define FHA0FHANALYSISPRIVATE      extern
#   else
#       define FHA0FHANALYSISEXPORT
#       define FHA0FHANALYSISGLOBAL       extern
#       define FHA0FHANALYSISPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FHA0FHANALYSISEXPORT       __export(Fha0fhanalysis)
#       define FHA0FHANALYSISGLOBAL       extern __global(Fha0fhanalysis)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FHA0FHANALYSISEXPORT      __declspec(dllimport)
#       define FHA0FHANALYSISGLOBAL       extern __declspec(dllimport)
#   else
#       define FHA0FHANALYSISEXPORT
#       define FHA0FHANALYSISGLOBAL       extern
#   endif
#endif
