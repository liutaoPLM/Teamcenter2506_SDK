//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Fnd0configbaselinemgmt

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libFnd0configbaselinemgmt

#if !defined(LIBFND0CONFIGBASELINEMGMT) && !defined(IPLIB)
#   error IPLIB or LIBFND0CONFIGBASELINEMGMT is not defined
#endif

/* Handwritten code should use FND0CONFIGBASELINEMGMT_API, not FND0CONFIGBASELINEMGMTEXPORT */

#define FND0CONFIGBASELINEMGMT_API FND0CONFIGBASELINEMGMTEXPORT

#if IPLIB==libFnd0configbaselinemgmt || defined(DEFINE_LIBFND0CONFIGBASELINEMGMT_EXPORTS)
#   if defined(__lint)
#       define FND0CONFIGBASELINEMGMTEXPORT       __export(Fnd0configbaselinemgmt)
#       define FND0CONFIGBASELINEMGMTGLOBAL       extern __global(Fnd0configbaselinemgmt)
#       define FND0CONFIGBASELINEMGMTPRIVATE      extern __private(Fnd0configbaselinemgmt)
#   elif defined(_WIN32)
#       define FND0CONFIGBASELINEMGMTEXPORT       __declspec(dllexport)
#       define FND0CONFIGBASELINEMGMTGLOBAL       extern __declspec(dllexport)
#       define FND0CONFIGBASELINEMGMTPRIVATE      extern
#   else
#       define FND0CONFIGBASELINEMGMTEXPORT
#       define FND0CONFIGBASELINEMGMTGLOBAL       extern
#       define FND0CONFIGBASELINEMGMTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FND0CONFIGBASELINEMGMTEXPORT       __export(Fnd0configbaselinemgmt)
#       define FND0CONFIGBASELINEMGMTGLOBAL       extern __global(Fnd0configbaselinemgmt)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FND0CONFIGBASELINEMGMTEXPORT      __declspec(dllimport)
#       define FND0CONFIGBASELINEMGMTGLOBAL       extern __declspec(dllimport)
#   else
#       define FND0CONFIGBASELINEMGMTEXPORT
#       define FND0CONFIGBASELINEMGMTGLOBAL       extern
#   endif
#endif
