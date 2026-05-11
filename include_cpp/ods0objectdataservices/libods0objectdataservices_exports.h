//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  ods0objectdataservices

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libods0objectdataservices

#if !defined(LIBODS0OBJECTDATASERVICES) && !defined(IPLIB)
#   error IPLIB or LIBODS0OBJECTDATASERVICES is not defined
#endif

/* Handwritten code should use ODS0OBJECTDATASERVICES_API, not ODS0OBJECTDATASERVICESEXPORT */

#define ODS0OBJECTDATASERVICES_API ODS0OBJECTDATASERVICESEXPORT

#if IPLIB==libods0objectdataservices || defined(DEFINE_LIBODS0OBJECTDATASERVICES_EXPORTS)
#   if defined(__lint)
#       define ODS0OBJECTDATASERVICESEXPORT       __export(ods0objectdataservices)
#       define ODS0OBJECTDATASERVICESGLOBAL       extern __global(ods0objectdataservices)
#       define ODS0OBJECTDATASERVICESPRIVATE      extern __private(ods0objectdataservices)
#   elif defined(_WIN32)
#       define ODS0OBJECTDATASERVICESEXPORT       __declspec(dllexport)
#       define ODS0OBJECTDATASERVICESGLOBAL       extern __declspec(dllexport)
#       define ODS0OBJECTDATASERVICESPRIVATE      extern
#   else
#       define ODS0OBJECTDATASERVICESEXPORT
#       define ODS0OBJECTDATASERVICESGLOBAL       extern
#       define ODS0OBJECTDATASERVICESPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define ODS0OBJECTDATASERVICESEXPORT       __export(ods0objectdataservices)
#       define ODS0OBJECTDATASERVICESGLOBAL       extern __global(ods0objectdataservices)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define ODS0OBJECTDATASERVICESEXPORT      __declspec(dllimport)
#       define ODS0OBJECTDATASERVICESGLOBAL       extern __declspec(dllimport)
#   else
#       define ODS0OBJECTDATASERVICESEXPORT
#       define ODS0OBJECTDATASERVICESGLOBAL       extern
#   endif
#endif
