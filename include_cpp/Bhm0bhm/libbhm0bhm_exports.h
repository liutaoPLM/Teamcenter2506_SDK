//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Bhm0bhm

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libBhm0bhm

#if !defined(LIBBHM0BHM) && !defined(IPLIB)
#   error IPLIB or LIBBHM0BHM is not defined
#endif

/* Handwritten code should use BHM0BHM_API, not BHM0BHMEXPORT */

#define BHM0BHM_API BHM0BHMEXPORT

#if IPLIB==libBhm0bhm || defined(DEFINE_LIBBHM0BHM_EXPORTS)
#   if defined(__lint)
#       define BHM0BHMEXPORT       __export(Bhm0bhm)
#       define BHM0BHMGLOBAL       extern __global(Bhm0bhm)
#       define BHM0BHMPRIVATE      extern __private(Bhm0bhm)
#   elif defined(_WIN32)
#       define BHM0BHMEXPORT       __declspec(dllexport)
#       define BHM0BHMGLOBAL       extern __declspec(dllexport)
#       define BHM0BHMPRIVATE      extern
#   else
#       define BHM0BHMEXPORT
#       define BHM0BHMGLOBAL       extern
#       define BHM0BHMPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define BHM0BHMEXPORT       __export(Bhm0bhm)
#       define BHM0BHMGLOBAL       extern __global(Bhm0bhm)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define BHM0BHMEXPORT      __declspec(dllimport)
#       define BHM0BHMGLOBAL       extern __declspec(dllimport)
#   else
#       define BHM0BHMEXPORT
#       define BHM0BHMGLOBAL       extern
#   endif
#endif
