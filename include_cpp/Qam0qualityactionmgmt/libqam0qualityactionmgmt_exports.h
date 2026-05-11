//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Qam0qualityactionmgmt

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libQam0qualityactionmgmt

#if !defined(LIBQAM0QUALITYACTIONMGMT) && !defined(IPLIB)
#   error IPLIB or LIBQAM0QUALITYACTIONMGMT is not defined
#endif

/* Handwritten code should use QAM0QUALITYACTIONMGMT_API, not QAM0QUALITYACTIONMGMTEXPORT */

#define QAM0QUALITYACTIONMGMT_API QAM0QUALITYACTIONMGMTEXPORT

#if IPLIB==libQam0qualityactionmgmt || defined(DEFINE_LIBQAM0QUALITYACTIONMGMT_EXPORTS)
#   if defined(__lint)
#       define QAM0QUALITYACTIONMGMTEXPORT       __export(Qam0qualityactionmgmt)
#       define QAM0QUALITYACTIONMGMTGLOBAL       extern __global(Qam0qualityactionmgmt)
#       define QAM0QUALITYACTIONMGMTPRIVATE      extern __private(Qam0qualityactionmgmt)
#   elif defined(_WIN32)
#       define QAM0QUALITYACTIONMGMTEXPORT       __declspec(dllexport)
#       define QAM0QUALITYACTIONMGMTGLOBAL       extern __declspec(dllexport)
#       define QAM0QUALITYACTIONMGMTPRIVATE      extern
#   else
#       define QAM0QUALITYACTIONMGMTEXPORT
#       define QAM0QUALITYACTIONMGMTGLOBAL       extern
#       define QAM0QUALITYACTIONMGMTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define QAM0QUALITYACTIONMGMTEXPORT       __export(Qam0qualityactionmgmt)
#       define QAM0QUALITYACTIONMGMTGLOBAL       extern __global(Qam0qualityactionmgmt)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define QAM0QUALITYACTIONMGMTEXPORT      __declspec(dllimport)
#       define QAM0QUALITYACTIONMGMTGLOBAL       extern __declspec(dllimport)
#   else
#       define QAM0QUALITYACTIONMGMTEXPORT
#       define QAM0QUALITYACTIONMGMTGLOBAL       extern
#   endif
#endif
