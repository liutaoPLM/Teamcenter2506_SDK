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

#if !defined(LIBATT0ATTRTARGETMGMT) && !defined(IPLIB)
#   error IPLIB or LIBATT0ATTRTARGETMGMT is not defined
#endif

#undef ATT0ATTRTARGETMGMT_API
#undef ATT0ATTRTARGETMGMTEXPORT
#undef ATT0ATTRTARGETMGMTGLOBAL
#undef ATT0ATTRTARGETMGMTPRIVATE
