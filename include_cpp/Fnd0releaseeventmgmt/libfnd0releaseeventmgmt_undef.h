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

#if !defined(LIBFND0RELEASEEVENTMGMT) && !defined(IPLIB)
#   error IPLIB or LIBFND0RELEASEEVENTMGMT is not defined
#endif

#undef FND0RELEASEEVENTMGMT_API
#undef FND0RELEASEEVENTMGMTEXPORT
#undef FND0RELEASEEVENTMGMTGLOBAL
#undef FND0RELEASEEVENTMGMTPRIVATE
