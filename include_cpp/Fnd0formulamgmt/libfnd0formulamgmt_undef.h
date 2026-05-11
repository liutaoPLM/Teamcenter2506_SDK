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

#if !defined(LIBFND0FORMULAMGMT) && !defined(IPLIB)
#   error IPLIB or LIBFND0FORMULAMGMT is not defined
#endif

#undef FND0FORMULAMGMT_API
#undef FND0FORMULAMGMTEXPORT
#undef FND0FORMULAMGMTGLOBAL
#undef FND0FORMULAMGMTPRIVATE
