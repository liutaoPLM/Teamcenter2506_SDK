//@<COPYRIGHT>@
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//e
//==================================================
//@<COPYRIGHT>@

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Mbm0multibommgmt

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libMbm0multibommgmt

#if !defined(LIBMBM0MULTIBOMMGMT) && !defined(IPLIB)
#   error IPLIB or LIBMBM0MULTIBOMMGMT is not defined
#endif

/* Handwritten code should use MBM0MULTIBOMMGMT_API, not MBM0MULTIBOMMGMTEXPORT */

#define MBM0MULTIBOMMGMT_API MBM0MULTIBOMMGMTEXPORT

#if IPLIB==libMbm0multibommgmt || defined(DEFINE_LIBMBM0MULTIBOMMGMT_EXPORTS)
#   if defined(__lint)
#       define MBM0MULTIBOMMGMTEXPORT       __export(Mbm0multibommgmt)
#       define MBM0MULTIBOMMGMTGLOBAL       extern __global(Mbm0multibommgmt)
#       define MBM0MULTIBOMMGMTPRIVATE      extern __private(Mbm0multibommgmt)
#   elif defined(_WIN32)
#       define MBM0MULTIBOMMGMTEXPORT       __declspec(dllexport)
#       define MBM0MULTIBOMMGMTGLOBAL       extern __declspec(dllexport)
#       define MBM0MULTIBOMMGMTPRIVATE      extern
#   else
#       define MBM0MULTIBOMMGMTEXPORT
#       define MBM0MULTIBOMMGMTGLOBAL       extern
#       define MBM0MULTIBOMMGMTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define MBM0MULTIBOMMGMTEXPORT       __export(Mbm0multibommgmt)
#       define MBM0MULTIBOMMGMTGLOBAL       extern __global(Mbm0multibommgmt)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define MBM0MULTIBOMMGMTEXPORT      __declspec(dllimport)
#       define MBM0MULTIBOMMGMTGLOBAL       extern __declspec(dllimport)
#   else
#       define MBM0MULTIBOMMGMTEXPORT
#       define MBM0MULTIBOMMGMTGLOBAL       extern
#   endif
#endif
