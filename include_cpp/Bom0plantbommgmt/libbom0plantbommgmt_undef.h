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

#if !defined(LIBBOM0PLANTBOMMGMT) && !defined(IPLIB)
#   error IPLIB or LIBBOM0PLANTBOMMGMT is not defined
#endif

#undef BOM0PLANTBOMMGMT_API
#undef BOM0PLANTBOMMGMTEXPORT
#undef BOM0PLANTBOMMGMTGLOBAL
#undef BOM0PLANTBOMMGMTPRIVATE
