//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Fnd0releaseeventmgmt

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libFnd0releaseeventmgmt

#if !defined(LIBFND0RELEASEEVENTMGMT) && !defined(IPLIB)
#   error IPLIB or LIBFND0RELEASEEVENTMGMT is not defined
#endif

/* Handwritten code should use FND0RELEASEEVENTMGMT_API, not FND0RELEASEEVENTMGMTEXPORT */

#define FND0RELEASEEVENTMGMT_API FND0RELEASEEVENTMGMTEXPORT

#if IPLIB==libFnd0releaseeventmgmt || defined(DEFINE_LIBFND0RELEASEEVENTMGMT_EXPORTS)
#   if defined(__lint)
#       define FND0RELEASEEVENTMGMTEXPORT       __export(Fnd0releaseeventmgmt)
#       define FND0RELEASEEVENTMGMTGLOBAL       extern __global(Fnd0releaseeventmgmt)
#       define FND0RELEASEEVENTMGMTPRIVATE      extern __private(Fnd0releaseeventmgmt)
#   elif defined(_WIN32)
#       define FND0RELEASEEVENTMGMTEXPORT       __declspec(dllexport)
#       define FND0RELEASEEVENTMGMTGLOBAL       extern __declspec(dllexport)
#       define FND0RELEASEEVENTMGMTPRIVATE      extern
#   else
#       define FND0RELEASEEVENTMGMTEXPORT
#       define FND0RELEASEEVENTMGMTGLOBAL       extern
#       define FND0RELEASEEVENTMGMTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FND0RELEASEEVENTMGMTEXPORT       __export(Fnd0releaseeventmgmt)
#       define FND0RELEASEEVENTMGMTGLOBAL       extern __global(Fnd0releaseeventmgmt)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FND0RELEASEEVENTMGMTEXPORT      __declspec(dllimport)
#       define FND0RELEASEEVENTMGMTGLOBAL       extern __declspec(dllimport)
#   else
#       define FND0RELEASEEVENTMGMTEXPORT
#       define FND0RELEASEEVENTMGMTGLOBAL       extern
#   endif
#endif
