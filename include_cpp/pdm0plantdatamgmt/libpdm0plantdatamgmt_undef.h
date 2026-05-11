//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//e
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBPDM0PLANTDATAMGMT) && !defined(IPLIB)
#   error IPLIB or LIBPDM0PLANTDATAMGMT is not defined
#endif

#undef PDM0PLANTDATAMGMT_API
#undef PDM0PLANTDATAMGMTEXPORT
#undef PDM0PLANTDATAMGMTGLOBAL
#undef PDM0PLANTDATAMGMTPRIVATE
