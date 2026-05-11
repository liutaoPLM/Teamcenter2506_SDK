//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2020.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBAWP0REQMGMT) && !defined(IPLIB)
#   error IPLIB or LIBAWP0REQMGMT is not defined
#endif

#undef AWP0REQMGMT_API
#undef AWP0REQMGMTEXPORT
#undef AWP0REQMGMTGLOBAL
#undef AWP0REQMGMTPRIVATE
