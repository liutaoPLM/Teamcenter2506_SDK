//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Fnd0TxnMonitor

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libFnd0TxnMonitor

#if !defined(LIBFND0TXNMONITOR) && !defined(IPLIB)
#   error IPLIB or LIBFND0TXNMONITOR is not defined
#endif

/* Handwritten code should use FND0TXNMONITOR_API, not FND0TXNMONITOREXPORT */

#define FND0TXNMONITOR_API FND0TXNMONITOREXPORT

#if IPLIB==libFnd0TxnMonitor || defined(DEFINE_LIBFND0TXNMONITOR_EXPORTS)
#   if defined(__lint)
#       define FND0TXNMONITOREXPORT       __export(Fnd0TxnMonitor)
#       define FND0TXNMONITORGLOBAL       extern __global(Fnd0TxnMonitor)
#       define FND0TXNMONITORPRIVATE      extern __private(Fnd0TxnMonitor)
#   elif defined(_WIN32)
#       define FND0TXNMONITOREXPORT       __declspec(dllexport)
#       define FND0TXNMONITORGLOBAL       extern __declspec(dllexport)
#       define FND0TXNMONITORPRIVATE      extern
#   else
#       define FND0TXNMONITOREXPORT
#       define FND0TXNMONITORGLOBAL       extern
#       define FND0TXNMONITORPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FND0TXNMONITOREXPORT       __export(Fnd0TxnMonitor)
#       define FND0TXNMONITORGLOBAL       extern __global(Fnd0TxnMonitor)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FND0TXNMONITOREXPORT      __declspec(dllimport)
#       define FND0TXNMONITORGLOBAL       extern __declspec(dllimport)
#   else
#       define FND0TXNMONITOREXPORT
#       define FND0TXNMONITORGLOBAL       extern
#   endif
#endif
