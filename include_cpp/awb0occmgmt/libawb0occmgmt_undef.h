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

#if !defined(LIBAWB0OCCMGMT) && !defined(IPLIB)
#   error IPLIB or LIBAWB0OCCMGMT is not defined
#endif

#undef AWB0OCCMGMT_API
#undef AWB0OCCMGMTEXPORT
#undef AWB0OCCMGMTGLOBAL
#undef AWB0OCCMGMTPRIVATE
