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

#if !defined(LIBQAM0QUALITYACTIONMGMT) && !defined(IPLIB)
#   error IPLIB or LIBQAM0QUALITYACTIONMGMT is not defined
#endif

#undef QAM0QUALITYACTIONMGMT_API
#undef QAM0QUALITYACTIONMGMTEXPORT
#undef QAM0QUALITYACTIONMGMTGLOBAL
#undef QAM0QUALITYACTIONMGMTPRIVATE
