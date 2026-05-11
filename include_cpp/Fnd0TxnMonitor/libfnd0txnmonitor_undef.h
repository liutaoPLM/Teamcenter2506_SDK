//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBFND0TXNMONITOR) && !defined(IPLIB)
#   error IPLIB or LIBFND0TXNMONITOR is not defined
#endif

#undef FND0TXNMONITOR_API
#undef FND0TXNMONITOREXPORT
#undef FND0TXNMONITORGLOBAL
#undef FND0TXNMONITORPRIVATE
